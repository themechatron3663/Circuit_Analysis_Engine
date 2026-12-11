#ifndef CIRCUIT_HPP
#define CIRCUIT_HPP

#include <vector>

double calculateVoltage(double current, double resistance);

double calculateSeriesResistance(const std::vector<double>& resistors);

double calculateParallelResistance(const std::vector<double>& resistors);

#endif