#include "m2c.h"

typedef struct {
    u32 w0;
    u16 h4;
    u16 h6;
} Ent;

typedef struct {
    u32 w0;
    s32 w4;
    u32 w8;
    s32 wc;
    u8 pad10[0x478];
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 r3 : 29;
    u32 p0 : 16;
    u32 b16 : 1;
    u32 r17 : 15;
    s32 x490;
} D1;

typedef struct {
    u8 pad[0x80];
    u16 h80;
} E1;

typedef struct {
    u8 pad[3];
    u8 b3;
} F1;

typedef struct {
    u8 pad[0xd48];
    s32 sel;
} G1;

typedef struct {
    s16 x;
    s16 y;
    u16 c;
} Pt;

typedef struct {
    u32 p0 : 2;
    u32 f2 : 9;
    u32 r11 : 21;
    u32 w4;
    u32 lo4 : 4;
    u32 r8 : 28;
    u8 bc;
    u8 bd;
    u8 be;
    u8 bf;
    u8 pad10[6];
    u16 h16;
    u8 pad18[0x1c];
} Rec;

typedef struct {
    u32 p0 : 1;
    u32 f1 : 9;
    u32 r10 : 22;
    u8 pad4[0xa];
    u8 be;
    u8 bf;
    u8 pad10[0x10];
} Item;

typedef struct {
    u8 pad[8];
    Item it[1];
} Hdr;

typedef struct {
    u32 p0;
    Hdr *hdr;
    u8 pad8[0x1c];
    Rec *rec;
} Sys;

s32 func_ov112_020e1c78(void);
void func_ov112_020e3bc0(void);
void func_ov112_020e42d0(s32);
void func_ov112_020e3c24(s32, s32, s32, s32);
void func_ov112_020e3b90(s32, s32);
s32 func_ov112_020e4358(s32, s32, s32, s32, s32, void *);
void func_ov112_020e40c8(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_ov112_020e9b34(s32);
s32 func_ov112_020e9b50(s32);
s32 func_ov112_020e964c(s32, s32);
s32 func_ov112_020e973c(s32, s32);
s32 func_ov112_020e9958(s32, s32);
s32 func_ov112_020e9838(s32, s32);
void func_ov112_020e4ff0(u32, s32, s32, s32, s32, s32, s32);
void func_ov112_020e420c(s32, s32);
s32 func_ov112_020e9b6c(s32);
void func_ov112_020e4418(s32, s32, s32, s32, s32);
void func_ov112_020e478c(s32, s32, s32, s32, s32);
void func_ov112_020e45a0(s32, s32, s32, s32, s32);
void func_ov112_020ea938(s32);

extern D1 data_ov112_020ec568;
extern E1 data_ov112_020ec968;
extern Sys *data_0203673c;
extern Ent data_ov112_020ec978[];
extern Pt data_ov112_020ec238[];
extern F1 data_ov112_020ec564;
extern G1 data_ov112_020ec9fc;

static inline void GetPos(const Ent *oam, u32 *x, u32 *y) {
    *x = (oam->w0 & 0x01ff0000) >> 16;
    *y = oam->w0 & 0x000000ff;
}
static inline s32 GetEffect(const Ent *oam) {
    s32 effect;
    effect = oam->w0 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->w0 & 0x30000000);
}
static inline s32 GetShape(const Ent *oam) {
    return oam->w0 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const Ent *oam) {
    return oam->h4 & 0x03ff;
}

void func_ov112_020e9b88(void) {
    s32 n;
    s32 k;
    Rec *rec;
    Item *q;
    Ent *e;
    s32 v[8];
    u32 px;
    u32 py;

    if (func_ov112_020e1c78() == 0) {
        func_ov112_020e3bc0();
        func_ov112_020e42d0(1);
        if (data_ov112_020ec568.b0 != 0) {
            func_ov112_020e3c24(0xf0, 0x10, 0xb, 1);
        }
        func_ov112_020e3b90(0, 0x400);
        *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1f00) | 0x1c00;
        data_ov112_020ec568.b16     = 0;
        return;
    }
    *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1f00) | 0x1f00;
    rec                         = &data_0203673c->rec[data_ov112_020ec968.h80];
    q                           = &data_0203673c->hdr->it[data_0203673c->rec[data_ov112_020ec968.h80].f2];
    data_ov112_020ec568.w4      = 0x200;
    data_ov112_020ec568.wc      = 1;
    if (data_ov112_020ec568.b2 != 0) {
        data_ov112_020ec568.wc   = 0x342;
        data_ov112_020ec568.x490 = func_ov112_020e4358(0xa8, 0x10, q->f1, 0, 1, data_ov112_020ec978);
    }
    func_ov112_020e3bc0();
    for (n = 0, e = data_ov112_020ec978; n < 6; n++, e++) {
        GetPos(e, &px, &py);
        func_ov112_020e40c8(data_ov112_020ec568.x490 + px, py, 0xf, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
    }
    func_ov112_020e42d0(1);
    if (data_ov112_020ec568.b0 != 0) {
        func_ov112_020e3c24(0xf0, 0x10, 0xb, 1);
    }
    for (n = 0, k = 0x2e; k < 0x32; k++, n++) {
        func_ov112_020e3c24(data_ov112_020ec238[n].x, data_ov112_020ec238[n].y,
                            data_ov112_020ec238[n].c + func_ov112_020e9b34(n), 1);
    }
    if (func_ov112_020e9b34(4) != 0) {
        func_ov112_020e3c24(0x80, 0x30, 0x93, 1);
        func_ov112_020e3c24(0x80, 0x30, 0xa0, 1);
    } else {
        func_ov112_020e3c24(0x80, 0x30, 0x5e, 1);
        func_ov112_020e3c24(0x80, 0x30, 0x9f, 1);
    }
    if (func_ov112_020e9b34(5) != 0) {
        func_ov112_020e3c24(0x80, 0x48, 0x94, 1);
        func_ov112_020e3c24(0x80, 0x48, 0xa0, 1);
    } else {
        func_ov112_020e3c24(0x80, 0x48, 0x5f, 1);
        func_ov112_020e3c24(0x80, 0x48, 0x9f, 1);
    }
    if (func_ov112_020e9b34(6) != 0) {
        func_ov112_020e3c24(0x80, 0x60, 0x95, 1);
        func_ov112_020e3c24(0x80, 0x60, 0xa0, 1);
    } else {
        func_ov112_020e3c24(0x80, 0x60, 0x60, 1);
        func_ov112_020e3c24(0x80, 0x60, 0x9f, 1);
    }
    if (rec->lo4 != 0 && data_ov112_020ec564.b3 != 0) {
        if (func_ov112_020e9b34(7) != 0) {
            func_ov112_020e3c24(0x80, 0x78, rec->lo4 + 0x82, 1);
            func_ov112_020e3c24(0x80, 0x78, 0xa0, 1);
        } else {
            func_ov112_020e3c24(0x80, 0x78, rec->lo4 + 0x42, 1);
            func_ov112_020e3c24(0x80, 0x78, 0x9f, 1);
        }
    } else if (data_ov112_020ec564.b3 != 0) {
        if (func_ov112_020e9b34(7) != 0) {
            func_ov112_020e3c24(0x80, 0x78, 0xa0, 1);
        } else {
            func_ov112_020e3c24(0x80, 0x78, 0x9f, 1);
        }
    }
    func_ov112_020e3c24(0x80, 0x98, func_ov112_020e9b34(8) + 0x62, 1);
    func_ov112_020e3c24(0x80, 0xb0, func_ov112_020e9b34(9) + 0x64, 1);
    func_ov112_020e3c24(0xb8, 0x30, func_ov112_020e9b50(4) + 0xc, 2);
    func_ov112_020e3c24(0xb8, 0x48, func_ov112_020e9b50(5) + 0xc, 2);
    func_ov112_020e3c24(0xb8, 0x60, func_ov112_020e9b50(6) + 0xc, 2);
    if (data_ov112_020ec564.b3 != 0) {
        func_ov112_020e3c24(0xb8, 0x78, func_ov112_020e9b50(7) + 0xc, 2);
    }
    func_ov112_020e3c24(0xb8, 0x98, func_ov112_020e9b50(8) + 0xe, 2);
    func_ov112_020e3c24(0xb8, 0xb0, func_ov112_020e9b50(9) + 0xe, 2);
    v[0] = func_ov112_020e964c(data_ov112_020ec968.h80, 0);
    v[1] = func_ov112_020e973c(data_ov112_020ec968.h80, 0);
    v[2] = func_ov112_020e9958(data_ov112_020ec968.h80, 0);
    v[3] = func_ov112_020e9838(data_ov112_020ec968.h80, 0);
    for (n = 0; n < 4; n++) {
        func_ov112_020e4ff0(v[n], 0x20, (n * 3 + 0xd) * 8, 3, 1, 1, 0);
        if (data_ov112_020ec9fc.sel == 0) {
            func_ov112_020e3c24(0x28, n * 0x18 + 0x69, 9, 1);
        }
    }
    if (data_ov112_020ec9fc.sel == 0xffff) {
        for (n = 0; n < 4; n++) {
            func_ov112_020e3c24(0x28, n * 0x18 + 0x69, 9, 1);
        }
    } else if (data_ov112_020ec9fc.sel != 0) {
        v[4] = func_ov112_020e964c(data_ov112_020ec968.h80, data_ov112_020ec9fc.sel);
        v[5] = func_ov112_020e973c(data_ov112_020ec968.h80, data_ov112_020ec9fc.sel);
        v[6] = func_ov112_020e9958(data_ov112_020ec968.h80, data_ov112_020ec9fc.sel);
        v[7] = func_ov112_020e9838(data_ov112_020ec968.h80, data_ov112_020ec9fc.sel);
        for (n = 0; n < 4; n++) {
            if (v[n] != v[n + 4]) {
                if (v[n] < v[n + 4]) {
                    func_ov112_020e3c24(0x3c, n * 0x18 + 0x68, 0x31, 1);
                } else {
                    func_ov112_020e3c24(0x3c, n * 0x18 + 0x68, 0x32, 1);
                }
                func_ov112_020e4ff0(v[n + 4], 0x48, (n * 3 + 0xd) * 8, 3, 1, 1, 0);
                func_ov112_020e3c24(0x20, n * 0x18 + 0x69, 0xa, 1);
            } else {
                func_ov112_020e3c24(0x28, n * 0x18 + 0x69, 9, 1);
            }
        }
    }
    if (data_ov112_020ec568.b16 != 0) {
        func_ov112_020e420c(0, 0);
    }
    func_ov112_020e3b90(0, 0x400);
    if (data_ov112_020ec568.b2 == 0) {
        return;
    }
    data_ov112_020ec568.b2   = 0;
    data_ov112_020ec568.wc   = 0x322;
    data_ov112_020ec568.x490 = func_ov112_020e4358(0xa8, 0x10, q->f1, 0, 1, data_ov112_020ec978);
    data_ov112_020ec568.w4   = 0x240;
    func_ov112_020e4418(0x12, 5, rec->bc, func_ov112_020e9b6c(4), 1);
    data_ov112_020ec568.w4 = 0x260;
    func_ov112_020e4418(0x12, 8, rec->bd, func_ov112_020e9b6c(5), 1);
    data_ov112_020ec568.w4 = 0x280;
    func_ov112_020e4418(0x12, 0xb, rec->be, func_ov112_020e9b6c(6), 1);
    data_ov112_020ec568.w4 = 0x2a0;
    if (data_ov112_020ec564.b3 != 0) {
        if (rec->lo4 != 0) {
            func_ov112_020e478c(0x12, 0xe, rec->h16, func_ov112_020e9b6c(7), 1);
        } else {
            func_ov112_020e478c(0x12, 0xe, 0, func_ov112_020e9b6c(7), 1);
        }
    }
    data_ov112_020ec568.w4 = 0x2c0;
    func_ov112_020e45a0(0x12, 0x12, q->be, func_ov112_020e9b6c(8), 1);
    data_ov112_020ec568.w4 = 0x2e0;
    func_ov112_020e45a0(0x12, 0x15, q->bf, func_ov112_020e9b6c(9), 1);
    func_ov112_020ea938(q->f1);
    data_ov112_020ec568.b16 = 1;
}
