/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 m[9];
} Mtx33;

extern Mtx33 data_027e0148;
void func_020fddd4(const Mtx33 *a, const Mtx33 *b, Mtx33 *ab);

static inline void Unpack(s16 *src, Mtx33 *dst) {
    dst->m[0] = src[0];
    dst->m[1] = src[1];
    dst->m[2] = src[2];
    dst->m[3] = src[3];
    dst->m[4] = src[4];
    dst->m[5] = src[5];
    dst->m[6] = src[6];
    dst->m[7] = src[7];
    dst->m[8] = src[8];
}

static inline void Pack(Mtx33 *src, s16 *dst) {
    dst[0] = src->m[0];
    dst[1] = src->m[1];
    dst[2] = src->m[2];
    dst[3] = src->m[3];
    dst[4] = src->m[4];
    dst[5] = src->m[5];
    dst[6] = src->m[6];
    dst[7] = src->m[7];
    dst[8] = src->m[8];
}

/* Product of two packed 3x3 matrices. */
void func_01ff8194(s16 *a, s16 *b, s16 *out) {
    Mtx33 ma;
    Mtx33 mb;

    Unpack(a, &ma);
    Unpack(b, &mb);
    func_020fddd4(&ma, &mb, &data_027e0148);
    Pack(&data_027e0148, out);
}
