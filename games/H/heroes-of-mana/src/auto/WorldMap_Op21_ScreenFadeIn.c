/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s16 a;
    s16 b;
    s16 c;
    s16 pad[9];
} Ent;

typedef struct {
    u16 f0 : 1;
    u16 rest : 15;
} Flags;

typedef struct {
    u8 pad0[0x28];
    u8 *p28;
    u8 pad2c[0x40 - 0x2C];
    Ent e[(0x104 - 0x40) / 0x18];
    u8 padx[0x104 - 0x40 - ((0x104 - 0x40) / 0x18) * 0x18];
    s32 idx;
    u8 pad108[0x50C - 0x108];
    u16 h50c;
    Flags fl;
} Work;

s16 WorldMap_ReadScriptOperand(s32);
void GXx_SetMasterBrightness_(volatile u16 *reg, s32 v);
extern Work *data_ov111_020f1bd8;

void WorldMap_Op21_ScreenFadeIn(void) {
    Work *w = data_ov111_020f1bd8;

    if (w->p28[w->h50c + 1] == 0) {
        w->e[w->idx].a                                     = WorldMap_ReadScriptOperand(2);
        data_ov111_020f1bd8->e[data_ov111_020f1bd8->idx].b = data_ov111_020f1bd8->e[data_ov111_020f1bd8->idx].a;
        data_ov111_020f1bd8->e[data_ov111_020f1bd8->idx].c = -0x10;
        data_ov111_020f1bd8->h50c += 4;
        return;
    }
    w->e[w->idx].a--;
    if (data_ov111_020f1bd8->e[data_ov111_020f1bd8->idx].a == 0) {
        data_ov111_020f1bd8->e[data_ov111_020f1bd8->idx].a = data_ov111_020f1bd8->e[data_ov111_020f1bd8->idx].b;
        data_ov111_020f1bd8->e[data_ov111_020f1bd8->idx].c++;
        GXx_SetMasterBrightness_((volatile u16 *) 0x0400006C, data_ov111_020f1bd8->e[data_ov111_020f1bd8->idx].c);
        GXx_SetMasterBrightness_((volatile u16 *) 0x0400106C, data_ov111_020f1bd8->e[data_ov111_020f1bd8->idx].c);
        *(volatile u16 *) 0x04000050 = 0;
        *(volatile u16 *) 0x04001050 = 0;
        if (data_ov111_020f1bd8->e[data_ov111_020f1bd8->idx].c >= 0) {
            data_ov111_020f1bd8->h50c += 2;
        }
    }
    data_ov111_020f1bd8->fl.f0 = 1;
}
