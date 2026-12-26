/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_000[0x2B4];
    s32 near;
    s32 far;
    u8 unk_2BC[0x10];
    s32 start;
    s32 end;
    u16 color;
    u8 unk_2D6;
    u8 mode;
    u8 unk_2D8_0 : 1;
    u8 ortho : 1;
    u8 dirty : 1;
    u8 enabled : 1;
    u8 unk_2D8_4 : 4;
} Fog;

s32 func_02000e44(s32 numer, s32 denom);
void func_02003078(s32 enable, s32 mode, s32 slope, s32 offset);
void func_020030d0(const u32 *table);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_0205bb94(Fog *self) {
    u32 table[8];
    s32 i;
    s32 offset;
    s32 slope;
    s32 shift;

    if (!self->dirty) {
        return;
    }
    if (self->enabled) {
        for (i = 0; i < 8; i++) {
            table[i] = (i * 16) | ((i * 16 + 4) << 8) | ((i * 16 + 8) << 16) | ((i * 16 + 12) << 24);
        }
        if (self->ortho) {
            s32 len   = self->end - self->start;
            s32 range = self->far - self->near;
            s32 num   = self->start - self->near;
            offset    = (func_02000e44(num, range) * 0x7FFF + 0x800) >> 12;
            slope     = (func_02000e44(len, range) * 0x7FFF + 0x800) >> 12;
        } else {
            s32 near  = self->near;
            s32 far   = self->far;
            s32 start = self->start;
            s32 a     = func_02000e44(FxMul(far, near), FxMul(self->end, start));
            s32 b     = func_02000e44(self->end - self->start, self->far - self->near);
            offset    = (func_02000e44(FxMul(far, start - near), FxMul(start, far - near)) * 0x7FFF + 0x800) >> 12;
            slope     = (FxMul(a, b) * 0x7FFF + 0x800) >> 12;
        }
        if (offset < 0) {
            offset = 0;
        } else if (offset >= 0x7FFF) {
            offset = 0x7FFF;
        }
        if (slope >= 0 && slope <= 0x30) {
            shift = 10;
        } else if (slope > 0x30 && slope <= 0x60) {
            shift = 9;
        } else if (slope > 0x60 && slope <= 0xC0) {
            shift = 8;
        } else if (slope > 0xC0 && slope <= 0x180) {
            shift = 7;
        } else if (slope > 0x180 && slope <= 0x300) {
            shift = 6;
        } else if (slope > 0x300 && slope <= 0x600) {
            shift = 5;
        } else if (slope > 0x600 && slope <= 0xC00) {
            shift = 4;
        } else if (slope > 0xC00 && slope <= 0x1800) {
            shift = 3;
        } else if (slope > 0x1800 && slope <= 0x3000) {
            shift = 2;
        } else if (slope > 0x3000 && slope <= 0x6000) {
            shift = 1;
        } else if (slope > 0x6000 && slope <= 0x8000) {
            shift = 0;
        } else if (slope < 0) {
            shift = 10;
        } else if (slope > 0x8000) {
            shift = 0;
        }
        func_02003078(1, self->mode, shift, offset);
        *(volatile u32 *) 0x04000358 = self->color | 0x1F0000;
        func_020030d0(table);
    } else {
        func_02003078(0, 0, 0, 0);
    }
    self->dirty = 0;
}
