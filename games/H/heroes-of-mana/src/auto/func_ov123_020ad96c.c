/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u32 attr01;
    u16 attr2;
    u16 attr3;
} Oam;

typedef struct {
    u8 unk_0[4];
    Oam *oam;
    u8 f8;
    u8 f9;
} Cursor;

typedef struct {
    u16 x;
    u16 y;
} Pos;

u8 func_02008ff0(s32, s32);
s32 func_02008fb4(s32, s32);
void func_ov123_020c9324(s32, s32, Oam *);
extern u8 data_ov123_020d7960[];
extern Pos data_ov123_020d7964;
extern Cursor *data_ov123_020e4564;

static inline void Oam_SetPriority(Oam *o, s32 prio) {
    o->attr2 = (o->attr2 & ~0xC00) | (prio << 10);
}

static inline void Oam_SetMode(Oam *o, s32 mode, s32 pltt) {
    o->attr01 = (o->attr01 & ~0xC00) | (mode << 10);
    o->attr2  = (o->attr2 & ~0xF000) | (pltt << 12);
}

static inline void Oam_SetPos(Oam *o, s32 x, s32 y) {
    o->attr01 = (o->attr01 & 0xFE00FF00) | (u8) y | ((x & 0x1FF) << 16);
}

void func_ov123_020ad96c(void) {
    s32 t;

    data_ov123_020e4564->f9 = func_02008ff0(data_ov123_020e4564->f9 + 1, 0x28);
    t                       = func_02008fb4(data_ov123_020e4564->f9, 5);
    func_ov123_020c9324(0, t + 0x47, data_ov123_020e4564->oam);
    Oam_SetPriority(data_ov123_020e4564->oam, 1);
    Oam_SetMode(data_ov123_020e4564->oam, 0, data_ov123_020d7960[data_ov123_020e4564->f8]);
    Oam_SetPos(data_ov123_020e4564->oam, data_ov123_020d7964.x, data_ov123_020d7964.y);
}
