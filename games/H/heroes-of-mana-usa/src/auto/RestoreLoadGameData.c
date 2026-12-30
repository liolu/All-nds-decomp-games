/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 f2 : 9;
    u32 f11 : 8;
    u32 f19 : 12;
    u32 b31 : 1;
    u32 f4_0 : 4;
    u32 b4_4 : 1;
    u32 b4_5 : 1;
    u32 f4_6 : 2;
    u32 f4_8 : 8;
    u32 f4_16 : 3;
    u32 r4_19 : 11;
    u32 b4_30 : 1;
    u32 b4_31 : 1;
    u32 f8_0 : 4;
    u32 f8_4 : 9;
    u32 b8_13 : 1;
    u32 f8_14 : 4;
    u32 f8_18 : 4;
    u32 b8_22 : 1;
    u32 b8_23 : 1;
    u32 r8_24 : 8;
    u8 c[3];
    u8 pf;
    u16 h10;
    u8 p12[2];
    u16 h14[2];
    s8 s18[4];
    u8 a1c[4];
    u8 a20[4];
    s32 w24;
    u8 f28 : 3;
    u8 r28 : 5;
    s8 c29;
    u8 p2a[2];
    u16 h2c;
    u8 p2e[0x34 - 0x2e];
} Unit;

typedef struct {
    u32 b0 : 1;
    u32 f1 : 9;
    u32 f10 : 8;
    u32 f18 : 12;
    u32 b30 : 1;
    u32 b31 : 1;
    u32 f4_0 : 4;
    u32 f4_4 : 8;
    u32 f4_12 : 3;
    u32 f4_15 : 3;
    u32 f4_18 : 4;
    u32 f4_22 : 2;
    u32 f4_24 : 4;
    u32 f4_28 : 4;
    u32 f8_0 : 9;
    u32 r8_9 : 23;
    u8 c[3];
    s8 cf;
    u16 h10;
    u16 b12_0 : 1;
    u16 b12_1 : 1;
    u16 b12_2 : 1;
    u16 b12_3 : 1;
    u16 b12_4 : 1;
    u16 r12_5 : 11;
    u16 h14;
    s8 s16[4];
    u8 a1a[4];
    u8 a1e[4];
    u8 p22[2];
    s32 w24;
    u16 h28[2];
} SaveUnit;

typedef struct {
    u8 b[0x2d0];
} SaveBlock;

typedef struct {
    u32 w0;
    u32 f4_0 : 10;
    u32 f4_10 : 4;
    u32 f4_14 : 10;
    u32 f4_24 : 8;
    u32 r8_0 : 7;
    u32 f8_7 : 7;
    u32 f8_14 : 4;
    u32 f8_18 : 7;
    u32 f8_25 : 7;
    u32 bc_0 : 1;
    u32 bc_1 : 1;
    u32 fc_2 : 12;
    u32 fc_14 : 12;
    u32 rc_26 : 6;
    u32 f10_0 : 12;
    u32 r10_12 : 20;
    u8 a14[0xc];
    s32 w20[3];
    s32 w2c[3];
    s32 w38;
    u8 a3c[0xc];
    s32 w48;
    u8 a4c[0xcc];
    SaveBlock blocks[4];
    SaveUnit units[88];
} SaveHead;

typedef struct {
    u16 h0;
    u16 f0 : 14;
    u16 f14 : 2;
} SaveNode;

typedef struct Node {
    u16 h0;
    u16 f0 : 14;
    u16 f14 : 2;
    struct Node *next;
} Node;

typedef struct {
    u8 p0[0x1e];
    u16 h1e;
} Obj1d0;

typedef struct {
    u8 p0[4];
    u32 r4_0 : 4;
    u32 f4_4 : 10;
    u32 r4_14 : 18;
    u32 r8_0 : 11;
    u32 f8_11 : 12;
    u32 r8_23 : 9;
    u32 fc_0 : 12;
    u32 fc_12 : 12;
    u32 fc_24 : 2;
    u32 rc_26 : 6;
    u8 p10[4];
    u32 r14_0 : 8;
    u32 f14_8 : 4;
    u32 r14_12 : 8;
    u32 b14_20 : 1;
    u32 f14_21 : 10;
    u32 r14_31 : 1;
    u8 p18[4];
    u32 w1c;
    u8 p20[4];
    u32 r24_0 : 8;
    u32 b24_8 : 1;
    u32 r24_9 : 23;
    u8 p28[0x34 - 0x28];
    struct {
        u8 p34[0xd0 - 0x34];
        u32 wd0;
        u8 pd4[4];
        u32 rd8_0 : 18;
        u32 bd8_18 : 1;
        u32 rd8_19 : 13;
        u8 pdc[0x100 - 0xdc];
    } s34;
    u8 p100[0x1a0 - 0x100];
    u32 w1a0;
    u8 p1a4[0x1ac - 0x1a4];
    Node *p1ac;
    u8 p1b0[0x1c0 - 0x1b0];
    u8 a1c0[0xc];
    u8 p1cc[4];
    Obj1d0 *p1d0;
    u8 p1d4[0x1e0 - 0x1d4];
    s32 w1e0[3];
    u8 p1ec[0x224 - 0x1ec];
    s32 w224;
    s32 w228[3];
    u8 p234[0x258 - 0x234];
    u16 h258;
    u8 p25a[0x680 - 0x25a];
    s32 *p680;
    s32 *p684;
    u8 p688[0x770 - 0x688];
    void *p770;
    s32 s774;
} Game;

typedef struct {
    u8 p0[0x24];
    Unit *units;
    SaveBlock *blocks;
    u8 *buf2c;
    u8 *buf30;
} Data;

typedef struct {
    u8 p0[0xa0];
    s32 wa0;
} Data8c;

extern Game *data_ov000_02051548;
extern Data *data_0203673c;
extern Data8c *data_0203678c;

void ReleaseSenarioScript(void);
void Kuni_InitAllNations(void);
void File_LoadUnitParamTables(s32);
void Units_RecalcEquipStats(Unit *, s32);
void ReleaseRetryData(void);
void MIi_CpuClear16(u16, void *, u32);
void MIi_CpuCopy16(const void *, void *, u32);
void OS_FreeToHeap(s32, s32, void *);
void *OS_AllocFromHeap(s32, s32, u32);

void RestoreLoadGameData(SaveHead *s) {
    /* DECL-BEGIN */
    s32 j;
    SaveBlock *blk;
    s32 i;
    Unit *u;
    s32 sz;
    SaveNode *q;
    Node **link;
    s32 m;
    u8 *p;
    SaveUnit *su;
    s32 k;
    /* DECL-END */

    ReleaseSenarioScript();
    Kuni_InitAllNations();
    data_ov000_02051548->w1a0    = s->w0;
    data_ov000_02051548->f14_21  = s->f4_0;
    data_ov000_02051548->f8_11   = s->fc_2;
    data_ov000_02051548->fc_0    = s->fc_14;
    data_ov000_02051548->fc_12   = s->f10_0;
    data_ov000_02051548->h258    = s->f8_7;
    data_ov000_02051548->f14_8   = s->f8_14;
    data_0203678c->wa0           = s->f8_18;
    data_ov000_02051548->f4_4    = s->f8_18;
    data_ov000_02051548->b24_8   = s->bc_0;
    data_ov000_02051548->p1d0    = NULL;
    data_ov000_02051548->w1e0[0] = s->w20[0];
    data_ov000_02051548->w1e0[1] = s->w20[1];
    data_ov000_02051548->w1e0[2] = s->w20[2];
    MIi_CpuCopy16(s->a14, data_ov000_02051548->a1c0, 0xc);
    data_ov000_02051548->w228[0] = s->w2c[0];
    data_ov000_02051548->w228[1] = s->w2c[1];
    data_ov000_02051548->w228[2] = s->w2c[2];
    data_ov000_02051548->w224    = 0;
    data_ov000_02051548->s774    = s->w38;
    s->w48                       = 0;
    MIi_CpuCopy16(s->a4c, &data_ov000_02051548->s34, 0xcc);
    File_LoadUnitParamTables(data_ov000_02051548->s34.bd8_18 == 1);

    blk = s->blocks;
    su  = (SaveUnit *) ((u8 *) blk + ((s->f4_10 * sizeof(SaveBlock) + 3) & ~3));
    p   = (u8 *) su + ((s->f4_14 * sizeof(SaveUnit) + 3) & ~3);
    for (i = 0; i < s->f4_10; i++) {
        MIi_CpuCopy16(blk, &data_0203673c->blocks[i], sizeof(SaveBlock));
        blk++;
    }

    u = data_0203673c->units;
    MIi_CpuClear16(0, u, s->f4_14 * sizeof(Unit));
    for (k = 0; k < s->f4_14; k++) {
        u->b0    = su->b0;
        u->f2    = su->f1;
        u->f11   = su->f10;
        u->h2c   = su->h14;
        u->f19   = su->f18;
        u->b31   = su->b30;
        u->b4_5  = su->b31;
        u->f4_0  = su->f4_0;
        u->f4_8  = su->f4_4;
        u->f28   = su->f4_12;
        u->f4_16 = su->f4_15;
        u->f4_6  = su->f4_22;
        u->f8_0  = su->f4_18;
        u->b4_30 = su->b12_0;
        u->b4_31 = su->b12_1;
        u->f8_14 = su->f4_24;
        u->f8_18 = su->f4_28;
        u->b8_22 = su->b12_2;
        u->f8_4  = su->f8_0;
        u->b8_13 = su->b12_3;
        u->b8_23 = su->b12_4;
        for (j = 0; j < 3; j++) {
            u->c[j] = su->c[j];
        }
        u->c29    = su->cf;
        u->h10    = su->h10;
        u->s18[0] = su->s16[0];
        u->s18[1] = su->s16[1];
        u->s18[2] = su->s16[2];
        u->s18[3] = su->s16[3];
        MIi_CpuCopy16(su->a1a, u->a1c, 4);
        MIi_CpuCopy16(su->a1e, u->a20, 4);
        u->w24 = su->w24;
        for (j = 0; j < 2; j++) {
            u->h14[j] = su->h28[j];
        }
        Units_RecalcEquipStats(u, 0);
        su++;
        u++;
    }

    sz = (*(s32 *) p + 3) & ~3;
    if (data_ov000_02051548->p680 != NULL) {
        OS_FreeToHeap(0, -1, data_ov000_02051548->p680);
        data_ov000_02051548->p680 = NULL;
    }
    data_ov000_02051548->p680 = OS_AllocFromHeap(0, -1, sz);
    MIi_CpuCopy16(p, data_ov000_02051548->p680, sz);
    p += sz;
    sz = (*(s32 *) p + 3) & ~3;
    if (data_ov000_02051548->p684 != NULL) {
        OS_FreeToHeap(0, -1, data_ov000_02051548->p684);
        data_ov000_02051548->p684 = NULL;
    }
    data_ov000_02051548->p684 = OS_AllocFromHeap(0, -1, sz);
    MIi_CpuCopy16(p, data_ov000_02051548->p684, sz);
    p += sz;

    q    = (SaveNode *) p;
    link = &data_ov000_02051548->p1ac;
    for (m = 0; m < s->f4_24; m++) {
        *link = OS_AllocFromHeap(0, -1, sizeof(Node));
        MIi_CpuClear16(0, *link, sizeof(Node));
        (*link)->f14 = q->f14;
        (*link)->h0  = q->h0;
        (*link)->f0  = q->f0;
        q++;
        (*link)->next = NULL;
        link          = &(*link)->next;
    }
    p += (s->f4_24 * 4 + 3) & ~3;
    MIi_CpuCopy16(p, data_0203673c->buf2c, 0x113c);
    MIi_CpuCopy16(p + 0x113c, data_0203673c->buf30, 0x14);
    ReleaseRetryData();
    if (data_ov000_02051548->s774 != 0) {
        data_ov000_02051548->p770 = OS_AllocFromHeap(0, -1, data_ov000_02051548->s774);
        MIi_CpuClear16(0, data_ov000_02051548->p770, data_ov000_02051548->s774);
        MIi_CpuCopy16(p + 0x1150, data_ov000_02051548->p770, data_ov000_02051548->s774);
    }
    data_ov000_02051548->w1c |= 0x400;
    data_ov000_02051548->b14_20 = 1;
    data_ov000_02051548->s34.wd0 &= ~0x20;
}
