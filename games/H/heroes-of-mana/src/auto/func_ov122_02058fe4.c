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
typedef struct {
    u32 k : 3;
    u32 r : 29;
    u32 f4;
} TE;
typedef struct {
    u32 h0;
    u32 h1;
    TE e[1];
} Tab;
typedef struct {
    u8 pad[0xc];
    Tab *tab;
} G673;
typedef struct {
    u8 pad[0xc];
    u32 idx : 16;
    u32 hi : 16;
} G7c0;
extern G673 *data_0203673c;
extern G7c0 data_ov122_020647c0;

void func_ov122_02058fe4(void) {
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
    switch (data_0203673c->tab->e[data_ov122_020647c0.idx].k) {
        case 1:
            func_ov122_02054e24(0x20, 0x56, 0x7D, 0);
            break;
        case 2:
            func_ov122_02054e24(0x20, 0x56, 0x7F, 0);
            break;
        case 3:
            func_ov122_02054e24(0x20, 0x56, 0x81, 0);
            break;
    }
    func_ov122_02054e24(0x60, 0x56, 0x3F, 0);
    func_ov122_02054d5c(0, 0x400);
}
