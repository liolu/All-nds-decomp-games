/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 m[9];
    s32 t[3];
} Matrix;

/* Converts a fixed point rotation and position to the packed matrix. */
void func_01ff8078(s32 *rot, s32 *pos, Matrix *out) {
    out->m[0] = rot[0];
    out->m[1] = rot[1];
    out->m[2] = rot[2];
    out->m[3] = rot[3];
    out->m[4] = rot[4];
    out->m[5] = rot[5];
    out->m[6] = rot[6];
    out->m[7] = rot[7];
    out->m[8] = rot[8];
    out->t[0] = (s32) (pos[0] / 4096.0f);
    out->t[1] = (s32) (pos[1] / 4096.0f);
    out->t[2] = (s32) (pos[2] / 4096.0f);
}
