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
    u8 a3c[0x10];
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
extern u8 data_02035a9c[];

void MIi_CpuClear16(u16, void *, u32);
void MIi_CpuCopy16(const void *, void *, u32);
void OS_FreeToHeap(s32, s32, void *);
void *OS_AllocFromHeap(s32, s32, u32);
void StoreNowGameData(void);
void AddDiscoveryItemToBag(void *);
void Local2Global_ObjPara(void);
s32 CountSetUpEventOccur(void);
void Save_ClearTransientFlags(void);

SaveHead *GetSaveGameData(s32 *size) {
    u8 *a;
    s32 nev;
    SaveNode *q;
    s32 s680;
    SaveHead *h;
    SaveBlock *blk;
    s32 i;
    s32 f8;
    s32 fc0;
    s32 j;
    s32 s684;
    s32 extra;
    SaveUnit *su;
    u8 *p;
    s32 sev;
    Node *n;
    s32 fc12;
    Unit *u;

    switch (data_ov000_02051548->fc_24) {
        case 1:
            a = OS_AllocFromHeap(0, -1, 0x14);
            MIi_CpuCopy16(data_0203673c->buf30, a, 0x14);
            p = OS_AllocFromHeap(0, -1, 0x113C);
            MIi_CpuCopy16(data_0203673c->buf2c, p, 0x113C);
            StoreNowGameData();
            MIi_CpuCopy16(p, data_0203673c->buf2c, 0xA00);
            MIi_CpuCopy16(p + 0xA00, data_0203673c->buf2c + 0xA00, 0xC8);
            MIi_CpuCopy16(p + 0xAC8, data_0203673c->buf2c + 0xAC8, 0x1E0);
            MIi_CpuCopy16(p + 0xCA8, data_0203673c->buf2c + 0xCA8, 0x24);
            MIi_CpuCopy16(p + 0xCCC, data_0203673c->buf2c + 0xCCC, 0x3C0);
            if (p != NULL) {
                OS_FreeToHeap(0, -1, p);
            }
            AddDiscoveryItemToBag(a);
            if (a != NULL) {
                OS_FreeToHeap(0, -1, a);
            }
            break;
        case 2:
            f8   = data_ov000_02051548->f8_11;
            fc0  = data_ov000_02051548->fc_0;
            fc12 = data_ov000_02051548->fc_12;
            StoreNowGameData();
            data_ov000_02051548->f8_11 = f8;
            data_ov000_02051548->fc_0  = fc0;
            data_ov000_02051548->fc_12 = fc12;
            break;
        case 3:
            break;
        default:
            Local2Global_ObjPara();
            break;
    }
    if (data_ov000_02051548->p770 != NULL) {
        extra = data_ov000_02051548->s774;
    } else {
        extra = 0;
    }
    nev   = CountSetUpEventOccur();
    s680  = (*data_ov000_02051548->p680 + 3) & ~3;
    s684  = (*data_ov000_02051548->p684 + 3) & ~3;
    sev   = (nev * 4 + 3) & ~3;
    *size = extra + (sev + (s684 + (s680 + 0x2CC8)));
    h     = OS_AllocFromHeap(0, -1, *size);
    MIi_CpuClear16(0, h, *size);
    h->w0    = data_ov000_02051548->w1a0;
    h->f4_0  = data_ov000_02051548->f14_21;
    h->f4_10 = 4;
    h->f4_14 = 0x58;
    h->f4_24 = nev;
    h->fc_2  = data_ov000_02051548->f8_11;
    h->fc_14 = data_ov000_02051548->fc_0;
    h->f10_0 = data_ov000_02051548->fc_12;
    h->bc_1  = data_ov000_02051548->s34.bd8_18;
    h->f8_7  = data_ov000_02051548->h258;
    h->f8_14 = data_ov000_02051548->f14_8;
    h->f8_18 = data_ov000_02051548->f4_4;
    h->bc_0  = data_ov000_02051548->b24_8;
    if (data_ov000_02051548->p1d0 == NULL) {
        h->f8_25 = 0;
    } else {
        h->f8_25 = data_ov000_02051548->p1d0->h1e;
    }
    h->w20[0] = data_ov000_02051548->w1e0[0];
    h->w20[1] = data_ov000_02051548->w1e0[1];
    h->w20[2] = data_ov000_02051548->w1e0[2];
    MIi_CpuCopy16(data_ov000_02051548->a1c0, h->a14, 0xC);
    h->w2c[0] = data_ov000_02051548->w228[0];
    h->w2c[1] = data_ov000_02051548->w228[1];
    h->w2c[2] = data_ov000_02051548->w228[2];
    h->w38    = extra;
    MIi_CpuCopy16(data_02035a9c, h->a3c, 0x10);
    MIi_CpuCopy16(&data_ov000_02051548->s34, h->a4c, 0xCC);
    su  = h->units;
    blk = h->blocks;
    p   = (u8 *) (su + 0x58);
    Save_ClearTransientFlags();
    for (i = 0; i < 4; i++) {
        MIi_CpuCopy16(&data_0203673c->blocks[i], blk, sizeof(SaveBlock));
        blk++;
    }
    u = data_0203673c->units;
    for (i = 0; i < 0x58; i++) {
        su->b0    = u->b0;
        su->f1    = u->f2;
        su->f10   = u->f11;
        su->h14   = u->h2c;
        su->f18   = u->f19;
        su->b30   = u->b31;
        su->b31   = u->b4_5;
        su->f4_0  = u->f4_0;
        su->f4_4  = u->f4_8;
        su->f4_12 = u->f28;
        su->f4_15 = u->f4_16;
        su->f4_22 = u->f4_6;
        su->f4_18 = u->f8_0;
        su->b12_0 = u->b4_30;
        su->b12_1 = u->b4_31;
        su->f4_24 = u->f8_14;
        su->f4_28 = u->f8_18;
        su->b12_2 = u->b8_22;
        su->f8_0  = u->f8_4;
        su->b12_3 = u->b8_13;
        su->b12_4 = u->b8_23;
        for (j = 0; j < 3; j++) {
            su->c[j] = u->c[j];
        }
        su->cf     = u->c29;
        su->h10    = u->h10;
        su->s16[0] = u->s18[0];
        su->s16[1] = u->s18[1];
        su->s16[2] = u->s18[2];
        su->s16[3] = u->s18[3];
        MIi_CpuCopy16(u->a1c, su->a1a, 4);
        MIi_CpuCopy16(u->a20, su->a1e, 4);
        su->w24 = u->w24;
        for (j = 0; j < 2; j++) {
            su->h28[j] = u->h14[j];
        }
        su++;
        u++;
    }
    MIi_CpuCopy16(data_ov000_02051548->p680, p, s680);
    p += s680;
    MIi_CpuCopy16(data_ov000_02051548->p684, p, s684);
    p += s684;
    q = (SaveNode *) p;
    for (n = data_ov000_02051548->p1ac; n != NULL; n = n->next) {
        q->f14 = n->f14;
        q->h0  = n->h0;
        q->f0  = n->f0;
        q++;
    }
    p += sev;
    MIi_CpuCopy16(data_0203673c->buf2c, p, 0x113C);
    MIi_CpuCopy16(data_0203673c->buf30, p + 0x113C, 0x14);
    if (extra != 0) {
        MIi_CpuCopy16(data_ov000_02051548->p770, p + 0x1150, extra);
    }
    return h;
}
