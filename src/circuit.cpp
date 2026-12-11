#include "circuit.hpp"

double calculateVoltage(double current, double resistance)
{
    return current * resistance;
}

double calculateSeriesResistance(const std::vector<double>& resistors)
{
    double totalResistance = 0.0;

    for (double resistance : resistors)
    {
        totalResistance += resistance;
    }

    return totalResistance;
}

double calculateParallelResistance(const std::vector<double>& resistors)
{
    double reciprocalSum = 0.0;

    for (double resistance : resistors)
    {
        reciprocalSum += 1.0 / resistance;
    }

    return 1.0 / reciprocalSum;
}