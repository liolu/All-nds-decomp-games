/* compiler: 2.0/base */
#include "m2c.h"
typedef struct {
    s16 a, b, c, d;
} M;
s32 func_02100a8c(void);
s32 func_02100aa4(void);
void func_0212eb34(void *);
void func_0213d53c(s32 *, s32, s32);
s32 func_020c5794(s32);
extern u8 *data_021c8c5c;
extern s16 data_022c3f8c[];
static inline s32 same(u8 *p) {
    return *(u16 *) (p + 0xA) == func_02100aa4();
}
static inline s32 FX(f32 *x) {
    return (s32) (*x > 0 ? *x * 4096.0f + 0.5f : *x * 4096.0f - 0.5f);
}
s32 func_02117fb0(u8 *self) {
    u8 *g = data_021c8c5c;
    s32 m[4];
    s32 t = *(s32 *) (g + 0xFC0);
    if (t != *(s8 *) (g + 0xFE0)) {
        self[0xE] &= ~1;
        return 0;
    }
    if (t > 0x39 && t < 0x41) {
        u16 *p;
        if (*(u16 *) (g + 0xFC4) != func_02100a8c() || (p = (u16 *) (data_021c8c5c + 0xFBC), p[5] != func_02100aa4())) {
            self[0xE] &= ~1;
            return 0;
        }
    }
    func_0212eb34(self + 0x10);
    if (self[0xBD] == 0) {
        return 0;
    }
    if (self[0xBE] > 0x38) {
        *(f32 *) (self + 0xC0) += 0.1f;
        *(f32 *) (self + 0xC4) -= 0.1f;
    } else if (self[0xBE] > 0x32) {
        *(f32 *) (self + 0xC0) -= 0.07f;
        if (*(f32 *) (self + 0xC0) < 1.0f) {
            *(f32 *) (self + 0xC0) = 1.0f;
        }
        *(f32 *) (self + 0xC4) += 0.07f;
        if (*(f32 *) (self + 0xC4) > 1.0f) {
            *(f32 *) (self + 0xC4) = 1.0f;
        }
    } else if (self[0xBE] > 0x2E) {
        *(f32 *) (self + 0xC0) -= 0.07f;
        *(f32 *) (self + 0xC4) += 0.07f;
        *(s32 *) (self + 4) -= 0x100;
    } else {
        *(f32 *) (self + 0xC0) += 0.05f;
        if (*(f32 *) (self + 0xC0) > 1.0f) {
            *(f32 *) (self + 0xC0) = 1.0f;
        }
        *(f32 *) (self + 0xC4) -= 0.05f;
        if (*(f32 *) (self + 0xC4) < 1.0f) {
            *(f32 *) (self + 0xC4) = 1.0f;
        }
        *(s32 *) (self + 4) += 0x100;
    }
    {
        s32 sx = FX((f32 *) (self + 0xC0));
        s32 sy = FX((f32 *) (self + 0xC4));
        func_0213d53c(m, sy, sx);
    }
    data_022c3f8c[3]  = m[0] >> 4;
    data_022c3f8c[7]  = m[1] >> 4;
    data_022c3f8c[11] = m[2] >> 4;
    data_022c3f8c[15] = m[3] >> 4;
    self[0xBE]--;
    if (*(f32 *) (self + 0xC4) == 1.0f && *(f32 *) (self + 0xC0) == 1.0f && self[0xBE] < 0x28) {
        self[0xBE] = 0;
    }
    if (self[0xBE] == 0) {
        self[0xBD] = 0;
        self[0xF]  = 0;
        *(s32 *) self += 0x800;
        *(s32 *) (self + 4) = *(s32 *) (self + 0xC8) + 0x800;
        if (func_020c5794(0x797)) {
            return 1;
        }
    }
    return 0;
}
