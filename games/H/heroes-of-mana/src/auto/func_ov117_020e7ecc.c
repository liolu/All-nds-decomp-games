/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0;
    u8 b1;
    s16 s2;
    u32 w4;
    u32 p8 : 8;
    u32 f8 : 1;
    u32 r8 : 23;
} S0;

typedef struct {
    u32 w0;
    u32 w4;
    u32 w8;
    u32 wc;
    u8 pad[0xaa0];
    u32 q0 : 24;
    u32 fa : 1;
    u32 fb : 1;
    u32 pb : 1;
    u32 q27 : 5;
} D2T;

typedef struct {
    u32 w0;
    u16 h4;
    u16 h6;
} Ent;

typedef struct {
    u32 w0;
    u32 w4 : 8;
    u32 r4 : 24;
} D3T;

void func_ov117_020e4fd8(void);
void func_ov117_020e5018(s32, s32, s32, s32);
void func_ov117_020e53dc(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_ov117_020e57a4(s32);
void func_ov117_020e6af8(void *);
void func_ov117_020e4fa8(s32, s32);

extern S0 data_ov117_020f0f00;
extern D2T data_ov117_020f23e0;
extern Ent data_ov117_020f2c74[];
extern D3T data_ov117_020f3db8;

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

void func_ov117_020e7ecc(void) {
    s32 i;
    u32 n;
    s32 y;
    s32 x;
    s32 col;
    u32 w;
    u32 m;
    u32 a0;
    u32 a1;
    s32 c = 0xf;
    Ent *e;
    u32 px;
    u32 py;

    *(volatile u32 *) 0x4001010 = ((-3 - (data_ov117_020f0f00.s2 - data_ov117_020f0f00.b1 * 0x18)) << 16) & 0x1ff0000;
    *(volatile u16 *) 0x4001048 = (*(volatile u16 *) 0x4001048 & ~0x3f) | 0x3f;
    *(volatile u16 *) 0x400104a = (*(volatile u16 *) 0x400104a & ~0x3f) | 0x3e;
    *(volatile u16 *) 0x4001040 = 0xff;
    *(volatile u16 *) 0x4001044 = 0x30b8;
    *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0xe000) | 0x2000;
    data_ov117_020f23e0.w4      = 1;
    data_ov117_020f23e0.wc      = 1;
    func_ov117_020e4fd8();
    if (data_ov117_020f23e0.fa != 0) {
        func_ov117_020e5018(0xf0, 0x10, 9, 1);
    }
    e = data_ov117_020f2c74;
    for (i = 0; i < 8; i++) {
        GetPos(e, &px, &py);
        func_ov117_020e53dc(px, py, c, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
        e++;
    }
    if (data_ov117_020f0f00.f8 != 0) {
        func_ov117_020e5018(0, 0x20, 0x7f, 1);
        func_ov117_020e5018(0, 0xb8, 0x80, 1);
    }
    for (n = 0; n < data_ov117_020f0f00.f8 + 6; n++) {
        y = data_ov117_020f0f00.s2 + (n * 0x18 + 0x33);
        if ((u32) y > 0x21) {
            if (func_ov117_020e57a4(n + 0x5f) != 0) {
                x   = 0xde;
                col = 0xdc;
            } else {
                x   = 0xb7;
                col = 0x2f;
            }
            func_ov117_020e5018(0x10, y + 6, x + (n + data_ov117_020f0f00.b1), 1);
            if (n + data_ov117_020f0f00.b1 == 0) {
                func_ov117_020e5018(0x75, y + 6, col, data_ov117_020f3db8.w4 + 1);
            } else {
                func_ov117_020e5018(0x75, y + 6, col + 1, data_ov117_020f3db8.w4 + 1);
            }
        }
    }
    func_ov117_020e5018(0xf4, 0x2c, func_ov117_020e57a4(0x26) + 0xf, 1);
    func_ov117_020e5018(0xf4, 0xb4, func_ov117_020e57a4(0x27) + 0x11, 1);
    func_ov117_020e6af8(&data_ov117_020f0f00);
    func_ov117_020e4fa8(0, 0x400);
    if (data_ov117_020f23e0.pb != 0) {
        data_ov117_020f23e0.pb = 0;
    }
}
