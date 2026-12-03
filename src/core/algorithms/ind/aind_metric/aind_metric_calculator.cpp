#include "aind_metric_calculator.h"

namespace algos::aind_metric_calculator {
double AINDMetricCalculator::CalculateG3(size_t violating_tuple_count, size_t lhs_tuple_count) {
    if (lhs_tuple_count == 0) {
        return 1.0;
    }

    return 1.0 - static_cast<double>(violating_tuple_count) / static_cast<double>(lhs_tuple_count);
}

double AINDMetricCalculator::CalculateG3Prime(size_t violating_unique_count,
                                              size_t lhs_unique_count) {
    if (lhs_unique_count == 0) {
        return 0.0;
    }

    return static_cast<double>(violating_unique_count) / static_cast<double>(lhs_unique_count);
}

double AINDMetricCalculator::CalculateError(AINDMeasure metric, size_t violating_count,
                                            size_t lhs_count) {
    switch (metric) {
        case AINDMeasure::kG3:
            return 1.0 - CalculateG3(violating_count, lhs_count);

        case AINDMeasure::kG3Prime:
            return CalculateG3Prime(violating_count, lhs_count);
    }

    return 0.0;
}

}  // namespace algos::aind_metric_calculator
