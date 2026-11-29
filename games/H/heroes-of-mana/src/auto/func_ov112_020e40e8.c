/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 lo : 11;
    u32 cnt : 8;
    u32 hi : 13;
} Cnt;

typedef struct {
    u32 w;
    u16 h;
    u16 x6;
} Rec;

typedef struct {
    u8 unk_0[0x10];
    Rec recs[0x80];
    u8 unk_410[0x488 - 0x410];
    Cnt cnt;
} Tbl;

extern Tbl data_ov112_020ec588;

void func_ov112_020e40e8(s32 a0, s32 a1, s32 a2, s32 a3, s32 s4, s32 s5, s32 s6, s32 s7) {
    u32 n;
    Rec *r;

    if (a3 == 0) {
        return;
    }
    n = data_ov112_020ec588.cnt.cnt;
    if (n >= 0x80) {
        return;
    }
    r    = &data_ov112_020ec588.recs[n];
    r    = &data_ov112_020ec588.recs[n];
    r->w = s4 | (s5 | (a1 & 0xFF | (s7 << 10)) | (((u32) a0 << 23) >> 7));
    r->h = a3 | (s6 << 10) | (a2 << 12);
    data_ov112_020ec588.cnt.cnt++;
}
