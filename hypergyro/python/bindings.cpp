#include <pybind11/pybind11.h>
#include <pybind11/stl.h>
#include "hypergyro.hpp"

namespace py = pybind11;

PYBIND11_MODULE(hypergyro_python, m) {
    m.doc() = "Hypergyro math bindings";

    m.def("mobius_add", &hypergyro::mobius_add,
          "Mobius addition",
          py::arg("x"), py::arg("y"), py::arg("c"));

    m.def("mobius_scalar_mul", &hypergyro::mobius_scalar_mul,
          "Mobius scalar multiplication",
          py::arg("r"), py::arg("x"), py::arg("c"));

    m.def("exp_map", &hypergyro::exp_map,
          "Exponential map",
          py::arg("x"), py::arg("v"), py::arg("c"));

    m.def("log_map", &hypergyro::log_map,
          "Logarithmic map",
          py::arg("x"), py::arg("y"), py::arg("c"));
}
