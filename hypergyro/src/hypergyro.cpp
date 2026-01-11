#include "hypergyro.hpp"

namespace hypergyro {

Vec mobius_add(const Vec& x, const Vec& y, double c) {
    double dot_xy = 0;
    double x_norm2 = 0;
    double y_norm2 = 0;

    for (size_t i = 0; i < x.size(); ++i) {
        dot_xy += x[i] * y[i];
        x_norm2 += x[i] * x[i];
        y_norm2 += y[i] * y[i];
    }

    double xy2c = 2 * c * dot_xy;
    double x2c = c * x_norm2;
    double y2c = c * y_norm2;

    Vec num(x.size());
    for (size_t i = 0; i < x.size(); ++i) {
        num[i] = (1 + xy2c + y2c) * x[i] + (1 - x2c) * y[i];
    }

    double denom = 1 + xy2c + x2c * y2c;
    for (auto &v : num) v /= denom;

    return num;
}

Vec mobius_scalar_mul(double r, const Vec& x, double c) {
    double norm = 0;
    for (double v : x) norm += v * v;
    norm = std::sqrt(norm);

    double factor = std::tanh(r * std::atanh(norm)) / (norm + 1e-10);

    Vec out(x.size());
    for (size_t i = 0; i < x.size(); ++i) {
        out[i] = x[i] * factor;
    }
    return out;
}

Vec exp_map(const Vec& x, const Vec& v, double c) {
    double nv = 0;
    for (double a : v) nv += a * a;
    nv = std::sqrt(nv);

    Vec scaled = v;
    for (double &a : scaled) a = a * (std::tanh(nv) / (nv + 1e-10));

    return mobius_add(x, scaled, c);
}

Vec log_map(const Vec& x, const Vec& y, double c) {
    Vec diff(y.size());
    for (size_t i = 0; i < y.size(); ++i)
        diff[i] = y[i] - x[i];

    double nd = 0;
    for (double d : diff) nd += d * d;
    nd = std::sqrt(nd);

    double factor = std::atanh(nd) / (nd + 1e-10);

    for (double &d : diff) d *= factor;

    return diff;
}

}
