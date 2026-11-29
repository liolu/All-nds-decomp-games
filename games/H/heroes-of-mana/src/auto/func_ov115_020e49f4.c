#include "m2c.h"

typedef struct {
    u32 w0;
    u16 h4;
    u16 h6;
} Ent;

typedef struct {
    u8 pad[0x854];
    s32 x;
    u32 w858;
    u32 p0 : 22;
    u32 m : 2;
    u32 r24 : 8;
} D1;

void func_ov115_020e3700(s32, s32, s32, s32);
s32 func_ov115_020e3ca0(s32);
u32 func_ov115_020e3a2c(u32);
s32 CheckSavePossible(void);
void func_ov115_020e38f8(s32, s32, s32, s32, s32, s32, s32, s32);

extern D1 data_ov115_020e9160;
extern Ent data_ov115_020e9970[];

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

void func_ov115_020e49f4(void) {
    s32 i;
    Ent *e;
    u32 px;
    u32 py;

    func_ov115_020e3700(0x50, 8, 0x44, 0);
    if (data_ov115_020e9160.m == 0) {
        func_ov115_020e3700(0x6b, 0x14, func_ov115_020e3ca0(0x18) + 0x12, 0);
    }
    func_ov115_020e3700(0xd3, 0x14, func_ov115_020e3a2c(3) + 0xf, 0);
    func_ov115_020e3700(0x83, 0x14, func_ov115_020e3ca0(0x40) + 0x2c, 0);
    func_ov115_020e3700(0x9b, 0x14, func_ov115_020e3ca0(4) + 0x14, 0);
    if (CheckSavePossible() != 0) {
        func_ov115_020e3700(0xb3, 0x14, func_ov115_020e3ca0(1) + 0x16, 0);
    }
    for (i = 0, e = data_ov115_020e9970; i < 8; i++, e++) {
        GetPos(e, &px, &py);
        func_ov115_020e38f8(data_ov115_020e9160.x + px, py, 0xf, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
    }
}
