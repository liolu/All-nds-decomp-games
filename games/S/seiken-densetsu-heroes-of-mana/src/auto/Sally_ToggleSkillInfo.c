#include "m2c.h"

typedef struct {
    u32 f0 : 1;
    u32 p : 7;
    u32 id : 8;
    u32 rest : 16;
} W;

typedef struct {
    W w[0x351];
    u32 cur;
    u32 pad;
    s32 z;
} TblA;

typedef struct {
    u32 a : 2;
    u32 idx : 9;
    u32 b : 21;
} Rec;

typedef struct {
    u32 a : 1;
    u32 idx : 9;
    u32 b : 22;
    u8 pad[0x1c];
} Rec2;

typedef struct {
    u8 pad[4];
    u8 *r;
    u8 pad2[0x1c];
    u8 *t;
} Game;

typedef struct {
    u8 pad[0x80];
    u16 sel;
} Sel;

typedef struct {
    u8 pad[0x488];
    u32 flags;
} Fl;

extern Game *data_02038538;
extern u8 *data_ov112_020e7660;
extern Fl data_ov112_020e7668;
extern Sel data_ov112_020e7a68;
extern TblA data_ov112_020e7afc;
extern W data_ov112_020e830c[];
s32 Sally_MapHeroType60To1(u32);

void Sally_ToggleSkillInfo(s32 n) {
    s32 i;
    W *p;
    Rec2 *base;
    u32 k;
    if (data_ov112_020e7afc.cur == data_ov112_020e7afc.w[n].id) {
        data_ov112_020e7afc.cur = 0;
    } else {
        data_ov112_020e7afc.cur = data_ov112_020e7afc.w[n].id;
        data_ov112_020e7afc.z   = 0;
    }
    data_ov112_020e7afc.w[n].f0 = 0;
    i                           = 0;
    p                           = data_ov112_020e830c;
    base                        = (Rec2 *) (data_02038538->r + 8);
    k                           = ((Rec *) (data_02038538->t + data_ov112_020e7a68.sel * 0x34))->idx;
    do {
        if (p->id == data_ov112_020e7afc.w[n].id) {
            p->f0                                                                                   = 0;
            *(u8 *) (i + (Sally_MapHeroType60To1(base[k].idx) * 0x108 + (s32) data_ov112_020e7660)) = 0;
        }
        i++;
        p++;
    } while (i < 0x102);
    data_ov112_020e7668.flags |= 6;
}
