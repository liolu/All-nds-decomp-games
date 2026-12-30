#include "m2c.h"

typedef struct Ent {
    u32 type : 8;
    u32 link : 8;
    u32 st : 3;
    u32 rest : 13;
    s16 h4;
    s16 h6;
    u32 pad[4];
} Ent;

typedef struct Gl {
    u8 pad0[0x34];
    Ent e[8];
    u8 pad1[0x10];
    s32 cur;
    u8 pad2[0x500 - 0x108];
    u16 pad3[6];
    u16 cnt;
    u16 flg : 1;
    u16 flgr : 15;
} Gl;

typedef struct Hb {
    u8 pad[4];
    Gl *wnd;
} Hb;

extern Gl *data_ov111_020f1bd8;
extern Hb data_ov111_020f13c0;
s32 WorldMap_ReadScriptU16(s32);
s16 WorldMap_GetActorScriptEntry(s32, s32);
s32 WorldMap_ReadScriptOperand(s32);

void WorldMap_Op3B_CallThreadWait(void) {
    s32 a;
    s32 b;
    s32 i;
    Gl *g;
    Gl *h;
    Ent *ents;
    s32 cur;
    u32 w;

    a    = WorldMap_ReadScriptU16(1);
    b    = WorldMap_ReadScriptU16(3);
    g    = data_ov111_020f1bd8;
    h    = (Gl *) ((u8 *) data_ov111_020f13c0.wnd + a * 0x510);
    cur  = g->cur;
    ents = g->e;
    w    = *(u32 *) &ents[cur];
    switch ((w << 13) >> 29) {
        case 0:
            for (i = 1; i < 8; i++) {
                if (h->e[i].type == 0xf) {
                    h->e[i].h4                                            = WorldMap_GetActorScriptEntry(a, b);
                    h->e[i].type                                          = WorldMap_ReadScriptOperand(5);
                    h->e[i].h6                                            = a;
                    data_ov111_020f1bd8->e[data_ov111_020f1bd8->cur].link = i;
                    data_ov111_020f1bd8->e[data_ov111_020f1bd8->cur].st   = 1;
                    data_ov111_020f1bd8->flg                              = 1;
                    return;
                }
            }
            break;
        case 1:
            if (h->cur == (w << 16) >> 24 || h->e[(w << 16) >> 24].type == 0xf) {
                ents[cur].st = 2;
            } else {
                g->flg = 1;
            }
            break;
        case 2:
            if (h->e[(w << 16) >> 24].type == 0xf) {
                *(u32 *) &ents[cur] = w & ~0x70000;
                data_ov111_020f1bd8->cnt += 7;
            } else {
                g->flg = 1;
            }
            break;
    }
}
