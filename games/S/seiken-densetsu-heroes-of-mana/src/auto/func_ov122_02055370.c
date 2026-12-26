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

void func_ov122_02050cd8(void);
void func_ov122_02054630(void);
s32 func_ov122_02052a18(s32);
void func_ov122_02050d44(s32, s32, s32, s32);
void func_ov122_020511d4(s32, s32, s32, s32, s32, s32, s32, s32);
void func_ov122_02050c7c(s32, s32);
extern Ent data_ov122_02061974[];
typedef struct {
    u8 pad0[0x26];
    u8 b26;
    u8 b27lo : 7;
    u8 b27hi : 1;
    u8 pad28[0xc];
    s32 f34;
    s32 f38;
    u32 f3c;
    u32 f40lo : 16;
    u32 f40hi : 16;
} St;
extern St data_ov122_020606c0;
extern Ent data_ov122_02061d94[];
void func_ov122_02052d48(void);
void func_ov122_02050ca8(s32, s32);
void func_ov122_02054490(s32, s32, s32, s32, s32);
void func_ov122_02050f9c(s32, s32, s32, s32);
s32 func_ov122_02052ccc(s32, s32);
void func_ov122_0205081c(s32, s32, s32, s32, s32, s32, s32);

void func_ov122_02055370(void) {
    s32 i;
    Ent *e;
    u32 px;
    u32 py;

    func_ov122_02050cd8();
    func_ov122_02052d48();
    for (i = 0, e = data_ov122_02061d94; i < 12; i++, e++) {
        GetPos(e, &px, &py);
        func_ov122_020511d4(px, py, GetColorParam(e), GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
    }
    func_ov122_02054490(0x90, 0xB0, data_ov122_020606c0.f3c >> 16, data_ov122_020606c0.f40lo, data_ov122_020606c0.f40hi);
    func_ov122_02050d44(0x10, 0x20, 0x53, 1);
    func_ov122_02050d44(0x10, 0x58, 0x54, 1);
    func_ov122_02050d44(0x10, 0x70, 0x55, 1);
    func_ov122_02050d44(0x10, 0x98, 0x56, 1);
    func_ov122_02050f9c(0x10, 0x38, data_ov122_020606c0.b26, 1);
    func_ov122_0205081c(func_ov122_02052ccc(data_ov122_020606c0.f34, 999999), 0xA8, 0x58, 6, 1, 1, 1);
    if (data_ov122_020606c0.f38 != 0) {
        func_ov122_0205081c(func_ov122_02052ccc(data_ov122_020606c0.f38, 999999), 0xa8, 0x70, 6, 1, 1, 1);
    } else {
        func_ov122_02050d44(0xc6, 0x70, 0x9E, 1);
        func_ov122_02050d44(0xd0, 0x70, 0x9E, 1);
        func_ov122_02050d44(0xda, 0x70, 0x9E, 1);
    }
    func_ov122_02050d44(0xe8, 0x58, 0xB, 1);
    func_ov122_02050d44(0xe8, 0x70, 0xC, 1);
    func_ov122_02050d44(0xA0, 0x38, data_ov122_020606c0.b27lo + 0x50, 1);
    func_ov122_02050ca8(0, 0x400);
}
