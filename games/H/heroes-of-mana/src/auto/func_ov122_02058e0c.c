#include "m2c.h"

typedef struct {
    u32 w;
    u16 h;
    u16 pad;
} Ent;

static inline void GetPos(const Ent *oam, u32 *x, u32 *y) {
    *x = (oam->w & 0x01ff0000) >> 16;
    *y = oam->w & 0x000000ff;
}
static inline s32 GetEffect(const Ent *oam) {
    s32 effect;
    effect = oam->w & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->w & 0x30000000);
}
static inline s32 GetShape(const Ent *oam) {
    return oam->w & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const Ent *oam) {
    return oam->h & 0x03ff;
}
static inline s32 GetColorParam(const Ent *oam) {
    return (oam->h & 0xf000) >> 12;
}

void func_ov122_02054db8(void);
void func_ov122_02058710(void);
s32 func_ov122_02056af8(s32);
void func_ov122_02054e24(s32, s32, s32, s32);
void func_ov122_020552b4(s32, s32, s32, s32, s32, s32, s32, s32);
void func_ov122_02054d5c(s32, s32);
extern Ent data_ov122_02065a74[];
void func_ov122_02058e0c(void) {
    s32 i;
    Ent *e;
    u32 px;
    u32 py;

    func_ov122_02054db8();
    func_ov122_02058710();
    func_ov122_02054e24(0x80, 0xA8, func_ov122_02056af8(8) + 0x3A, 1);
    for (i = 0, e = data_ov122_02065a74; i < 12; i++, e++) {
        GetPos(e, &px, &py);
        func_ov122_020552b4(px, py, GetColorParam(e), GetCharName(e), GetEffect(e), GetShape(e), 0, 0);
    }
    func_ov122_02054e24(0x20, 0x56, 0x53, 0);
    func_ov122_02054e24(0x60, 0x56, 0x3F, 0);
    func_ov122_02054d5c(0, 0x400);
}
