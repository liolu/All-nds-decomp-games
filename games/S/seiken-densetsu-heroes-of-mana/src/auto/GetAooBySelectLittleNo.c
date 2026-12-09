/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Ent {
    u32 p0 : 11;
    u32 k : 8;
    u32 p1 : 13;
} Ent;
typedef struct Fl {
    u32 p0 : 11;
    u32 a : 1;
    u32 p1 : 5;
    u32 b : 1;
    u32 p2 : 14;
} Fl;
typedef struct Tab {
    u8 pad[8];
    Fl f[1];
} Tab;
typedef struct Base {
    u8 pad[0x10];
    Tab *tab;
} Base;
typedef struct Ship {
    u32 on : 1;
    u32 p0 : 2;
    u32 kind : 3;
    u32 p1 : 26;
    u8 pad4[0x1c];
    u8 pri;
    u8 pad21[0xe8 - 0x21];
    Ent *ent;
    u8 padec[0x110 - 0xec];
} Ship;

extern Base *data_02038538;
extern Ship data_ov003_020acb90[];

Ship *GetAooBySelectLittleNo(void) {
    Ship *best;
    Ship *p;
    s32 i;
    s32 pri;
    Base *base;
    Fl *fl;

    base = data_02038538;
    p    = data_ov003_020acb90;
    pri  = 1000;
    for (i = 0; i < 0x42; i++, p++) {
        if (p->on && p->kind == 1 && pri > p->pri && p->ent != NULL) {
            fl = &base->tab->f[p->ent->k];
            if (!fl->a && !fl->b) {
                pri  = p->pri;
                best = p;
            }
        }
    }
    if (pri == 1000) {
        best = NULL;
    }
    return best;
}
