/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 lo : 4;
    u32 hi : 4;
    u32 rest : 24;
} GageEnt;

typedef struct {
    GageEnt e;
    s32 x;
} GagePair;

typedef struct {
    u8 unk_000[0x21c];
    GagePair t[9];
    u8 unk_264[0x6c];
} GageRow;

typedef struct {
    u8 unk_00[0x28];
    GageRow *rows;
} GageGlob;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    void *a;
    void *b;
} GageSlot;

typedef struct {
    u32 unk_00_0 : 8;
    u32 on : 1;
    u32 unk_00_9 : 4;
    u32 idx : 4;
    u32 unk_00_17 : 15;
    u8 unk_04[0x14];
    s32 unk_18;
    u8 unk_1c[0x20];
    u8 list[0x10];
    GageSlot slot[16];
    u8 unk_18c[0x34c - 0x18c];
    u8 unk_34c;
} GageWork;

typedef struct {
    s32 x;
    s32 y;
} GagePos;

typedef struct {
    u8 unk_00[0x5d];
    u8 unk_5d;
    u8 unk_5e[2];
    s32 *val;
    u8 unk_64[4];
    void (*draw)(u16 *, u16 *, void *);
} GageObj;

extern GageWork *data_ov109_020ea340;
extern GageGlob *data_0203673c;
extern u8 data_ov003_020aba00[];
extern s32 data_ov109_020ea1d4[];
extern void forShipHPbarMake(u16 *, u16 *, void *);
extern GageObj *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);
extern s32 countingWaitCondForUnit(s32, s32);
extern void deleteComObjBySt(void *, void *);
extern s32 GetShisetuNo(s32);

void PutMakingGage(void) {
    GageObj *o;
    GagePair *p;
    s32 pal;
    s32 i;
    u8 *w;
    s32 n;
    s32 f;
    s32 k;

    data_ov109_020ea340->on = 1;
    p                       = data_0203673c->rows[data_ov109_020ea340->idx].t;
    pal                     = data_ov109_020ea340->unk_34c;
    w                       = data_ov003_020aba00;
    for (i = 0; i < 9; w++, i++, p++) {
        if (p->e.lo == 1 || p->e.lo == 3) {
            if (data_ov109_020ea340->slot[p->e.hi].a == 0) {
                k         = p->e.hi * 2;
                o         = SetStatusIcon(0xFF63, 0x48, data_ov109_020ea1d4[k], data_ov109_020ea1d4[k + 1], pal, 2, 0,
                                          data_ov109_020ea340->list, data_ov109_020ea340->unk_18, 0);
                o->unk_5d = 1;
                o->draw   = forShipHPbarMake;
                o->val    = &p->x;
                data_ov109_020ea340->slot[p->e.hi].a = o;
                if (p->e.lo == 3) {
                    n = countingWaitCondForUnit(data_ov109_020ea340->idx, *w);
                    if (n != 0) {
                        k = p->e.hi * 2;
                        data_ov109_020ea340->slot[p->e.hi].b =
                            SetStatusIcon(0xFF63, n + 0x6b, data_ov109_020ea1d4[k], data_ov109_020ea1d4[k + 1] - 8, pal, 2, 0,
                                          data_ov109_020ea340->list, data_ov109_020ea340->unk_18, 0);
                    }
                }
            }
        }
    }
    for (i = 0; i < 8; i++) {
        if (data_ov109_020ea340->slot[i].a != 0) {
            n = GetShisetuNo(i);
            f = 0;
            if (n != -1) {
                GageEnt *e = &data_0203673c->rows[data_ov109_020ea340->idx].t[n].e;
                if (e->lo == 1 || e->lo == 3) {
                    f = 1;
                }
            }
            if (f == 0) {
                deleteComObjBySt(data_ov109_020ea340->list, data_ov109_020ea340->slot[i].a);
                data_ov109_020ea340->slot[i].a = 0;
                if (data_ov109_020ea340->slot[i].b != 0) {
                    deleteComObjBySt(data_ov109_020ea340->list, data_ov109_020ea340->slot[i].b);
                    data_ov109_020ea340->slot[i].b = 0;
                }
            }
        }
    }
}
