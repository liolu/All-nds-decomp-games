/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 r0 : 2;
    u32 idx : 9;
    u32 r11 : 21;
    u32 w4;
    u32 r8 : 23;
    u32 b23 : 1;
    u32 r24 : 8;
} Unit;

typedef struct {
    u32 r0 : 10;
    u32 f10 : 4;
    u32 r14 : 18;
} Tb8;

typedef struct {
    u32 r0 : 3;
    u32 f3 : 3;
    u32 r6 : 2;
    u32 f8 : 3;
    u32 r11 : 3;
    u32 f14 : 8;
    u32 r22 : 7;
    u32 b29 : 1;
    u32 b30 : 1;
    u32 b31 : 1;
    u32 b4_0 : 1;
    u32 r4_1 : 31;
    u32 r8_0 : 23;
    u32 kuni : 4;
    u32 r8_27 : 2;
    u32 fly : 1;
    u32 r8_30 : 2;
    u32 rc_0 : 14;
    u32 bc14 : 1;
    u32 bc15 : 1;
    u32 rc_16 : 16;
    u8 p10[0x2c - 0x10];
    u16 hb0 : 1;
    u16 hb1 : 1;
    u16 hr : 14;
    u8 p2e[2];
    s16 h30;
    u8 p32[0x38 - 0x32];
    u8 c38;
    u8 p39[0x44 - 0x39];
    s32 y44;
    u8 p48[4];
    s32 w4c;
    s32 w50;
    s16 h54;
    u8 p56[0x60 - 0x56];
    s8 c60;
    s8 c61;
    u8 p62[0x84 - 0x62];
    s32 w84;
    u8 p88[0xe8 - 0x88];
    Unit *unit;
    Tb8 *tb;
    u8 pf0[0x110 - 0xf0];
} Obj;

typedef struct {
    u8 p0[4];
    u32 r4_0 : 16;
    u32 b4_16 : 1;
    u32 r4_17 : 15;
    u8 p8[0x10 - 8];
    u32 r10 : 6;
    u32 f6 : 4;
    u32 r10_10 : 8;
    u32 sel : 8;
    u32 r10_26 : 6;
    u32 r14 : 8;
    u32 f8 : 4;
    u32 r14_12 : 3;
    u32 f15 : 5;
    u32 r14_20 : 12;
    u32 r18 : 9;
    u32 f9 : 8;
    u32 r18_17 : 15;
    u8 p1c[0x20 - 0x1c];
    u32 r20 : 12;
    u32 b12 : 1;
    u32 r20_13 : 19;
    u8 p24[0xc0 - 0x24];
    u16 hc0;
    u8 pc2[0xd4 - 0xc2];
    u32 rd4 : 18;
    u32 bd4 : 1;
    u32 rd4_19 : 13;
    u8 pd8[0x1a8 - 0xd8];
    s8 c1a8;
    u8 p1a9[0x1cc - 0x1a9];
    s32 w1cc;
    s32 w1d0;
    u8 p1d4[0x1dd - 0x1d4];
    u8 c1dd;
    u8 p1de[0x258 - 0x1de];
    u16 h258;
    u8 p25a[0x290 - 0x25a];
    s32 *p290;
    u8 p294[0x78c - 0x294];
    u8 com[4];
} GW;

typedef struct {
    u32 r0 : 2;
    u32 f2 : 10;
    u32 f12 : 10;
    u32 r22 : 10;
    u8 p4[8];
    u32 rc : 29;
    u32 b29 : 1;
    u32 b30 : 1;
    u32 b31 : 1;
} P30;

typedef struct {
    u32 r0 : 10;
    u32 f10 : 10;
    u32 f20 : 10;
    u32 r30 : 2;
} Cnt;

typedef struct {
    u8 p0[0xccc];
    Cnt cnt[1];
} Q2c;

typedef struct {
    u8 p0[0x2c];
    Q2c *q;
    P30 *p;
} G;

typedef struct {
    u8 p0[4];
    u32 f0 : 5;
    u32 r5 : 27;
} S109;

typedef struct {
    u8 p0[0x14a];
    u16 h14a;
} W4c;

extern GW *data_ov000_02051548;
extern S109 *data_ov109_020ea340;
extern u32 data_ov003_020a7ce4[];
extern G *data_0203673c;
extern void (*data_ov003_020a7ba0[])(Obj *);
extern W4c *data_ov000_0205154c;
extern Obj data_ov003_020b0cf0[];

void changeAnimationObj(Obj *, s32, s32);
s32 GetHighPlace(s32, s32);
void SetShipXYZandRot(Obj *);
void MemoPersonFlag(s32, s32);
void ResetUnitSelect(void);
void DeleteUnitStatusParam(void);
void CameraPosToObj(Obj *);
void deleteShipIcon(void);
void DeleteWin_HookTakeOff(void);
void deleteComObjByComno(void *, s32);
void PutNikoCyanIcon(void);
void DeleteUnitRaceIcon(void);
void PutUnitRaceIcon(void);
s32 GetSelectKazu(void);
s32 getOneSelUnit(void);
void SetNow3Dhata(s32);

void ObjToDeath(Obj *obj, s32 arg) {
    s32 n;
    u32 k;

    s32 idx;
    s32 v;
    void (*fn)(Obj *);
    s32 cnt;

    if (obj->unit->b23) {
        return;
    }
    if (obj->unit != NULL) {
        obj->unit->b23 = 1;
    }
    obj->f14 = 7;
    obj->b29 = 0;
    changeAnimationObj(obj, 9, obj->f8);
    obj->b31 = 1;
    if (obj->fly && obj->kuni == data_ov000_02051548->f8 && data_ov000_02051548->b12) {
        data_ov109_020ea340->f0 = 1;
    }
    if (obj->fly) {
        if (obj->bc15) {
            obj->y44  = (0x28 << *data_ov000_02051548->p290) * GetHighPlace(obj->c60, obj->c61);
            obj->w4c  = (data_ov003_020a7ce4[data_ov000_02051548->h258] >> 2) - obj->y44;
            obj->bc15 = 0;
            SetShipXYZandRot(obj);
        }
        obj->bc14 = 1;
        obj->w50  = 0;
        obj->h54  = 60;
    }
    if ((obj->kuni & 1) == (data_ov000_02051548->f8 & 1)) {
        n = 0;
        if (obj->tb != NULL && obj->tb->f10 == 5) {
            n += 3;
        }
        if (obj->kuni != data_ov000_02051548->f8) {
            n += 5;
        }
        if (n == 0) {
            n = 1;
        }
        data_0203673c->p->f2 += n;
        if (data_0203673c->p->f2 > 999) {
            data_0203673c->p->f2 = 999;
        }
    } else if ((obj->kuni & 1) == ((data_ov000_02051548->f8 ^ 1) & 1)) {
        if (obj->fly) {
            data_0203673c->p->b29 = 1;
            data_0203673c->p->f12 += 10;
        } else if (obj->tb != NULL && obj->tb->f10 == 5) {
            data_0203673c->p->b30 = 1;
            data_0203673c->p->f12 += 3;
        } else {
            data_0203673c->p->f12 += 1;
        }
        if (data_0203673c->p->f12 > 999) {
            data_0203673c->p->f12 = 999;
        }
        if (obj->unit != NULL) {
            MemoPersonFlag(obj->unit->idx, 0);
        }
    }
    k = obj->kuni;
    if (k < 4 && obj->unit != NULL && (idx = obj->unit->idx) < 0xf0) {
        if ((k & 1) == (data_ov000_02051548->f8 & 1)) {
            v = data_0203673c->q->cnt[idx].f10 + 1;
            if (v < 1000) {
                data_0203673c->q->cnt[idx].f10 = v;
            }
        } else if (obj->hb0) {
            v = data_0203673c->q->cnt[idx].f20 + 1;
            if (v < 1000) {
                data_0203673c->q->cnt[idx].f20 = v;
            }
        }
    }
    if (data_ov000_02051548->hc0 != 0 && (fn = data_ov003_020a7ba0[data_ov000_02051548->hc0]) != NULL) {
        fn(obj);
    }
    if (data_ov000_02051548->sel == obj->c38 && data_ov000_02051548->f9 == 2) {
        data_ov000_02051548->c1a8 = -1;
        data_ov000_02051548->sel  = 0;
        ResetUnitSelect();
        DeleteUnitStatusParam();
        data_ov000_02051548->f15 = 2;
    } else if (obj->hb1) {
        if (obj->fly) {
            CameraPosToObj(obj);
            data_ov000_02051548->w1d0 = 0;
            data_ov000_02051548->w1cc = 30;
            deleteShipIcon();
            if (data_ov000_02051548->f6 == 2) {
                data_ov000_02051548->f6 = 0;
                DeleteWin_HookTakeOff();
            }
        } else if (!data_ov000_02051548->b4_16) {
            if (obj->w84 != 0) {
                deleteComObjByComno(data_ov000_02051548->com, 0xffb1);
                PutNikoCyanIcon();
            } else if (data_ov000_02051548->bd4) {
                DeleteUnitRaceIcon();
                PutUnitRaceIcon();
            }
        }
    }
    cnt = GetSelectKazu();
    if (obj->f3 == 1) {
        if (cnt == 0) {
            data_ov000_02051548->c1a8 = -1;
            data_ov000_02051548->sel  = 0;
            ResetUnitSelect();
            DeleteUnitStatusParam();
            data_ov000_02051548->f15  = 2;
            data_ov000_0205154c->h14a = 1;
        } else {
            data_ov000_02051548->sel  = getOneSelUnit();
            data_ov000_02051548->c1dd = data_ov003_020b0cf0[data_ov000_02051548->sel].kuni;
            SetNow3Dhata(data_ov000_02051548->sel);
        }
    }
    obj->h30  = arg;
    obj->b4_0 = 0;
}
