/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 m[3][4];
} Mtx34;

extern const s16 data_0208ee10[];

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
static inline s32 SinIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2];
}
static inline s32 CosIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2 + 1];
}

void func_0204d31c(Mtx34 *out, s32 x, s32 y, s32 z, s32 order) {
    s32 cx = CosIdx((u16) x);
    s32 sx = SinIdx((u16) x);
    s32 cy = CosIdx((u16) y);
    s32 sy = SinIdx((u16) y);
    s32 cz = CosIdx((u16) z);
    s32 sz = SinIdx((u16) z);

    switch (order) {
        case 0: {
            s32 t;
            out->m[0][0] = FxMul(cy, cz);
            out->m[1][0] = FxMul(cy, sz);
            out->m[2][0] = -sy;
            t            = FxMul(sx, sy);
            out->m[0][1] = (s32) (((s64) cz * t - (s64) cx * sz + 0x800) >> 12);
            out->m[1][1] = (s32) (((s64) cx * cz + (s64) sz * t + 0x800) >> 12);
            out->m[2][1] = FxMul(sx, cy);
            t            = FxMul(cx, sy);
            out->m[0][2] = (s32) (((s64) sx * sz + (s64) cz * t + 0x800) >> 12);
            out->m[1][2] = (s32) (((s64) sz * t - (s64) sx * cz + 0x800) >> 12);
            out->m[2][2] = FxMul(cx, cy);
            break;
        }
        case 1: {
            s32 t = FxMul(sx, sy);
            s32 u;
            out->m[0][0] = (s32) (((s64) cy * cz + (s64) sz * t + 0x800) >> 12);
            out->m[1][0] = FxMul(cx, sz);
            u            = FxMul(sx, cy);
            out->m[2][0] = (s32) (((s64) sz * u - (s64) sy * cz + 0x800) >> 12);
            out->m[0][1] = (s32) (((s64) cz * t - (s64) cy * sz + 0x800) >> 12);
            out->m[1][1] = FxMul(cx, cz);
            out->m[2][1] = (s32) (((s64) sy * sz + (s64) cz * u + 0x800) >> 12);
            out->m[0][2] = FxMul(cx, sy);
            out->m[1][2] = -sx;
            out->m[2][2] = FxMul(cx, cy);
            break;
        }
    }
}
