/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ int m[3][2];
} Mtx32;

void func_020246a4(const Mtx32 *a, const Mtx32 *b, Mtx32 *out) {
    Mtx32 temp;
    Mtx32 *dst;

    if (out == b) {
        dst = &temp;
    } else {
        dst = out;
    }
    dst->m[0][0] = ((s64) a->m[0][0] * b->m[0][0] + (s64) a->m[0][1] * b->m[1][0]) >> 12;
    dst->m[0][1] = ((s64) a->m[0][0] * b->m[0][1] + (s64) a->m[0][1] * b->m[1][1]) >> 12;
    dst->m[1][0] = ((s64) a->m[1][0] * b->m[0][0] + (s64) a->m[1][1] * b->m[1][0]) >> 12;
    dst->m[1][1] = ((s64) a->m[1][0] * b->m[0][1] + (s64) a->m[1][1] * b->m[1][1]) >> 12;
    dst->m[2][0] = (int) (((s64) a->m[2][0] * b->m[0][0] + (s64) a->m[2][1] * b->m[1][0]) >> 12) + b->m[2][0];
    dst->m[2][1] = (int) (((s64) a->m[2][0] * b->m[0][1] + (s64) a->m[2][1] * b->m[1][1]) >> 12) + b->m[2][1];
    if (dst == &temp) {
        *out = temp;
    }
}
