#include "still_crescent.hh"

extern "C" int eager_hollow();
extern "C" void gentle_orbit();
extern "C" void subtle_thicket();

static void run_ops() {
    rotate_point_around_center();
    determine_skewness_sign();
    compute_covariance_value();
    patience_sort_piles();
}

int main() {
    run_ops();
    gentle_orbit();
    subtle_thicket();
    return eager_hollow();
}
