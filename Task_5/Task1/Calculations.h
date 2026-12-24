
#pragma once

#include <cmath>
#include <algorithm>
#include <stdexcept>

// Вычисление R
inline float calculateR(float x, float y)
{
    if (x == 0)
        throw std::invalid_argument("x cannot be zero");

    float value = y / x;

    if (value < -1 || value > 1)
        throw std::invalid_argument("Invalid argument for acos");

    return std::acos(value);
}

// Вычисление S
inline float calculateS(float x, float y)
{
    const float pi = 3.14159f;

    return std::pow(2.0f, -3.0f * x) + std::cbrt(pi * y);
}

// Поиск максимального значения
inline float calculateMax(float R, float S)
{
    return std::max(R, S);
}
