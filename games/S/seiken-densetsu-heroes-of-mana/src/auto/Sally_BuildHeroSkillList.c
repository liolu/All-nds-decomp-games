/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct E {
    u32 b0 : 1;
    u32 b1 : 7;
    u32 b8 : 8;
    u32 hi : 16;
} E;

typedef struct Ctl {
    u32 pad : 3;
    u32 v3 : 8;
    u32 gap : 8;
    u32 v19 : 4;
    u32 rest : 9;
} Ctl;

typedef struct A {
    u32 pad : 1;
    u32 id : 9;
    u32 rest : 22;
    u8 body[28];
} A;

typedef struct B {
    u32 pad : 2;
    u32 idx : 9;
    u32 rest : 21;
    u8 body[0x30];
} B;

typedef struct Row {
    u8 pad[8];
    u8 d[0x2c8];
} Row;

typedef struct Row2 {
    u8 d[0x108];
} Row2;

typedef struct T14 {
    u8 hdr[8];
    u8 tab[1][8];
} T14;

typedef struct G {
    u8 pad0[4];
    u8 *a;
    u8 pad8[0xc];
    T14 *t14;
    u8 pad18[8];
    u32 v20;
    B *b;
    Row *c;
} G;

typedef struct Tail {
    u8 pad[0xd38];
    u8 x[3];
    u8 y[3];
} Tail;

extern s32 Sally_IsSelectedUnitValid(void);
extern void *G2_GetBG1ScrPtr(void);
extern void MIi_CpuCopy16(void *, void *, s32);
extern s32 Sally_MapHeroType60To1(s32);
extern void Sally_HideSkillRowSprites(s32);
extern void Sally_RebuildItemList(s32);

extern struct {
    u8 pad[0x448];
    void *p448;
    u8 pad2[0x3c];
    Ctl c;
} data_ov112_020e7668;
extern u8 data_ov112_020e7a68[];
extern G *data_02038538;
extern volatile u16 data_ov112_020e7664;
extern Row2 *data_ov112_020e7660;
extern E data_ov112_020e830c[];
extern Tail data_ov112_020e7afc;

void Sally_BuildHeroSkillList(void) {
    u8 *a;
    s32 r7;
    s32 j;
    s32 k;
    s32 i;
    s32 x;
    E *e;
    s32 rv;
    G *gg;
    s32 c2;
    u8 *rp;

    if (Sally_IsSelectedUnitValid() == 0) {
        return;
    }
    MIi_CpuCopy16(data_ov112_020e7668.p448, G2_GetBG1ScrPtr(), 0x800);
    *(volatile u32 *) 0x04000010 = 0x1FE;
    data_ov112_020e7668.c.v3     = 0x10;
    r7                           = data_02038538->b[*(u16 *) (data_ov112_020e7a68 + 0x80)].idx;
    a                            = (u8 *) data_02038538->a + 8;
    j                            = 0;
    x                            = ((A *) a)[r7].id;
    if (data_02038538->v20 > x || x == 0x3c) {
        e = data_ov112_020e830c;
        j = 0;
        do {
            s32 c1 = data_02038538->c[data_ov112_020e7664].d[j];
            if (c1 != 8) {
                e->hi = c1 + 1;
                rv    = Sally_MapHeroType60To1(((A *) a)[r7].id);

                e->b8 = *(u8 *) ((s32) data_02038538->t14 + rv * 8 + data_02038538->c[data_ov112_020e7664].d[j] + 8);
                e->b0 = data_ov112_020e7660[Sally_MapHeroType60To1(((A *) a)[r7].id)].d[j];
                e->b1 = 1;
                e++;
            }
            j++;
        } while (j < 8);
    }
    if (j < 0x102) {
        e = data_ov112_020e830c + j;
        do {
            e->b0 = 0;
            e->hi = 0;
            e->b8 = 0;
            e->b1 = 0;
            j++;
            e++;
        } while (j < 0x102);
    }
    for (j = 0; j < 3; j++) {
        data_ov112_020e7afc.x[j] = 0;
        data_ov112_020e7afc.y[j] = 0;
    }
    i = 0;
    do {
        Sally_HideSkillRowSprites(i);
        i++;
    } while (i < 3);
    data_ov112_020e7668.c.v19 = 6;
    Sally_RebuildItemList(0);
}
