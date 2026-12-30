#include "m2c.h"

typedef struct P {
    u8 pad0[0x88];
    double c0[17];
    double c1[17];
    double c2[17];
    double c3[17];
    s32 n;
} P;

extern void floor(void);
extern s32 _dfix(void);
extern double _dflt(s32);

double WorldMap_EvalCubicSpline(double x, P *p) {
    s32 i;
    double d;
    floor();
    i = _dfix();
    if (i < 0) {
        i = 0;
    } else if (i >= p->n) {
        i = p->n - 1;
    }
    d = x - _dflt(i);
    return p->c0[i] + d * (p->c1[i] + d * (p->c2[i] + d * p->c3[i]));
}
