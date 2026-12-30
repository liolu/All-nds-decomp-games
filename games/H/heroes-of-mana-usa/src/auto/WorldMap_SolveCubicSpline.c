#include "m2c.h"

typedef struct {
    double values[17];
    double constant[17];
    double linear[17];
    double square[17];
    double cube[17];
    s32 count;
} CubicSpline;

void WorldMap_SolveCubicSpline(s32 count, CubicSpline *spline) {
    double factor[17];
    s32 i;

    spline->count = count - 1;
    for (i = 0; i <= spline->count; i++) {
        spline->constant[i] = spline->values[i];
    }
    spline->square[spline->count] = 0.0;
    spline->square[0]             = spline->square[spline->count];
    for (i = 1; i < spline->count; i++) {
        spline->square[i] = 3.0 * (spline->constant[i + 1] + (spline->constant[i - 1] - 2.0 * spline->constant[i]));
    }
    factor[0] = 0.0;
    for (i = 1; i < spline->count; i++) {
        double pivot      = 4.0 - factor[i - 1];
        spline->square[i] = (spline->square[i] - spline->square[i - 1]) / pivot;
        factor[i]         = 1.0 / pivot;
    }
    for (i = spline->count - 1; i > 0; i--) {
        spline->square[i] = spline->square[i] - spline->square[i + 1] * factor[i];
    }
    spline->cube[spline->count]   = 0.0;
    spline->linear[spline->count] = spline->cube[spline->count];
    for (i = 0; i < spline->count; i++) {
        spline->cube[i]   = (spline->square[i + 1] - spline->square[i]) / 3.0;
        spline->linear[i] = spline->constant[i + 1] - spline->constant[i] - spline->square[i] - spline->cube[i];
    }
}
