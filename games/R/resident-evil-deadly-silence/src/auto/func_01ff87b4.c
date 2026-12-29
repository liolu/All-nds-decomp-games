/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 m[9];
} Mtx33;

void func_01ff85f0(s16 *angles, Mtx33 *out);

/* Packed 3x3 matrix of three angles. */
void func_01ff87b4(s16 *angles, s16 *out) {
    Mtx33 m;

    func_01ff85f0(angles, &m);
    out[0] = m.m[0];
    out[1] = m.m[1];
    out[2] = m.m[2];
    out[3] = m.m[3];
    out[4] = m.m[4];
    out[5] = m.m[5];
    out[6] = m.m[6];
    out[7] = m.m[7];
    out[8] = m.m[8];
}
