#include "m2c.h"
typedef struct {
    u32 w;
    u16 h;
    u16 pad;
} R;
typedef struct {
    s32 a0;
    u8 pad[4];
    s32 a8;
    u8 pad2[0xa04];
    s32 base;
} G;
extern G data_ov121_020f1b60;
extern R data_ov121_020f1f70[8];
void func_ov121_020e5e6c(s32, s32);
void func_ov121_020e5ec8(void);
void func_ov121_020e5f08(s32, s32, s32, s32);
void func_ov121_020e630c(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_ov121_020e91a8(s32);
static inline void GetPos(const R *oam, u32 *x, s32 *y) {
    *x = (oam->w & 0x01ff0000) >> 16;
    *y = oam->w & 0x000000ff;
}
static inline s32 GetEffect(const R *oam) {
    s32 effect;
    effect = oam->w & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->w & 0x30000000);
}
static inline s32 GetShape(const R *oam) {
    return oam->w & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const R *oam) {
    return oam->h & 0x03ff;
}
static inline s32 GetPltt(const R *oam) {
    return (oam->h & 0xf000) >> 12;
}

void func_ov121_020ec188(void) {
    s32 i;
    R *p;
    u32 px;
    s32 py;

    data_ov121_020f1b60.a0 = 1;
    data_ov121_020f1b60.a8 = 1;
    func_ov121_020e5ec8();
    for (i = 0, p = data_ov121_020f1f70; i < 8; i++, p++) {
        GetPos(p, &px, &py);
        func_ov121_020e630c(data_ov121_020f1b60.base + px, py, GetPltt(p), GetCharName(p), GetEffect(p), GetShape(p), 1, 0);
    }
    func_ov121_020e5f08(0x80, 0x40, func_ov121_020e91a8(0x27) + 0x2f, 1);
    func_ov121_020e5f08(0x80, 0x70, func_ov121_020e91a8(0x28) + 0x33, 1);
    func_ov121_020e5f08(0x80, 0xa0, func_ov121_020e91a8(0x29) + 0x35, 1);
    func_ov121_020e5e6c(0, 0x400);
}
