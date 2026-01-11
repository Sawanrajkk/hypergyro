#pragma once
#include <vector>
#include <cmath>

namespace hypergyro {

using Vec = std::vector<double>;

Vec mobius_add(const Vec& x, const Vec& y, double c);
Vec mobius_scalar_mul(double r, const Vec& x, double c);
Vec exp_map(const Vec& x, const Vec& v, double c);
Vec log_map(const Vec& x, const Vec& y, double c);

}
