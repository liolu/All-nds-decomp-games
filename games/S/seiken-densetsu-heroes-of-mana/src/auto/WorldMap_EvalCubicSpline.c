#include "m2c.h"

typedef struct CubicSpline {
    u8 pad_0[0x88];
    double constant[17];
    double linear[17];
    double square[17];
    double cube[17];
    s32 count;
} CubicSpline;

extern void floor(void);
extern s32 _dfix(void);
extern double _dflt(s32);

double WorldMap_EvalCubicSpline(double x, CubicSpline *spline) {
    s32 i;
    double t;
    floor();
    i = _dfix();
    if (i < 0) {
        i = 0;
    } else if (i >= spline->count) {
        i = spline->count - 1;
    }
    t = x - _dflt(i);
    return spline->constant[i] + t * (spline->linear[i] + t * (spline->square[i] + t * spline->cube[i]));
}
