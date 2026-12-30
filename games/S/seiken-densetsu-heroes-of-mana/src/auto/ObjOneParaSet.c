/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 b0 : 1;
    u32 r1 : 1;
    u32 f2 : 9;
    u32 r11 : 21;
    u32 kuni : 4;
    u32 r4_4 : 1;
    u32 b5 : 1;
    u32 f6 : 2;
    u32 r4_8 : 24;
    u32 r8_0 : 4;
    u32 f4 : 9;
    u32 r8_13 : 10;
    u32 b23 : 1;
    u32 b24 : 1;
    u32 r8_25 : 7;
    u8 pc[4];
    s16 h10;
    u8 p12[0x1a - 0x12];
    s8 c1a;
    s8 c1b;
    u8 p1c[0x29 - 0x1c];
    s8 c29;
    u8 p2a[0x34 - 0x2a];
} Unit;

typedef struct {
    u8 p0[8];
    u32 b0 : 1;
    u32 r1 : 9;
    u32 f10 : 4;
    u32 r14 : 7;
    u32 f21 : 3;
    u32 r24 : 8;
    u8 pc[0x20 - 0xc];
} Tbl;

typedef struct {
    u8 p0[0x210];
    u32 gaia : 14;
    u32 trent : 14;
    u32 r28 : 4;
    u8 p214[0x2d0 - 0x214];
} Kuni;

typedef struct {
    u32 f0 : 8;
    u32 r8 : 24;
    u8 p4[0x10];
} Waza;

typedef struct {
    u8 p0[0x14];
    Waza e[1];
} WazaTbl;

typedef struct {
    u8 p0[4];
    Tbl *tbl;
    WazaTbl *waza;
    u8 pc[0x20 - 0xc];
    u32 w20;
    Unit *units;
    Kuni *kuni;
} G;

typedef struct {
    u8 p0[4];
    u32 r4_0 : 16;
    u32 b16 : 1;
    u32 b17 : 1;
    u32 r4_18 : 1;
    u32 f20 : 7;
    u32 f27 : 4;
    u32 r4_30 : 2;
    u32 f8_0 : 7;
    u32 r8_7 : 25;
    u8 pc[4];
    u32 r10_0 : 2;
    u32 mode : 4;
    u32 f6 : 4;
    u32 r10_10 : 18;
    u32 b28 : 1;
    u32 r10_29 : 3;
    u32 r14_0 : 8;
    u32 kuni : 4;
    u32 r14_12 : 3;
    u32 f15 : 5;
    u32 r14_20 : 12;
    u32 r18_0 : 9;
    u32 f9 : 8;
    u32 r18_17 : 15;
    u8 p1c[4];
    u32 r20_0 : 12;
    u32 b12 : 1;
    u32 r20_13 : 2;
    u32 b15 : 1;
    u32 r20_16 : 16;
    u8 p24[0x1f4 - 0x24];
    s32 w1f4;
    s32 w1f8;
    u8 p1fc[4];
    s32 w200;
    s32 w204;
    u8 p208[0x290 - 0x208];
    s32 *p290;
    u8 p294[0x4c0 - 0x294];
    void *p4c0;
} GW;

typedef struct {
    u32 b0 : 1;
    u32 r1 : 5;
    u32 b6 : 1;
    u32 r7 : 1;
    u32 f8 : 3;
    u32 r11 : 3;
    u32 f14 : 8;
    u32 r22 : 9;
    u32 b31 : 1;
    u8 p4[4];
    u32 r8_0 : 23;
    u32 kuni : 4;
    u32 r8_27 : 2;
    u32 b29 : 1;
    u32 r8_30 : 2;
    u32 wc;
    u8 p10[0x2c - 0x10];
    u16 r2c_0 : 1;
    u16 b1 : 1;
    u16 r2c_2 : 14;
    u8 p2e[0x39 - 0x2e];
    u8 c39;
    u8 p3a[0x40 - 0x3a];
    s32 x40;
    s32 y44;
    s32 z48;
    s32 w4c;
    u8 p50[0x58 - 0x50];
    s32 x58;
    s32 z5c;
    s8 c60;
    s8 c61;
    s8 c62;
    s8 c63;
    u8 p64[0x6c - 0x64];
    s32 w6c;
    s32 w70;
    u8 p74[0x98 - 0x74];
    s16 h98;
    u8 p9a[0xa8 - 0x9a];
    u16 a0 : 7;
    u16 a7 : 7;
    u16 a14 : 2;
    u8 caa;
    s8 cab;
    u8 pac[0xcc - 0xac];
    s8 ccc;
    u8 pcd;
    s8 cce;
    s8 ccf;
    u8 pd0[0xd8 - 0xd0];
    u16 unitno;
    u8 pda[0xe8 - 0xda];
    Unit *unit;
    u8 pec[0x110 - 0xec];
} Obj;

typedef struct {
    u8 p0[0xb];
    u8 r0 : 2;
    u8 f2 : 2;
    u8 r4 : 4;
    u8 pc[0x14 - 0xc];
    s32 w14;
    s32 w18;
    s32 w1c;
} Kazu;

typedef struct {
    u32 b0 : 1;
    u32 f1 : 3;
    u32 b4 : 1;
    u32 f5 : 3;
    u32 kuni : 4;
    u32 b12 : 1;
    u32 f13 : 6;
    u32 r19 : 13;
    s16 x;
    s16 y;
    s16 z;
    u16 pa;
    s32 w0c;
    s32 w10;
    u16 f0 : 12;
    u16 sikai : 4;
    u16 id;
} Para;

typedef struct {
    u32 f0 : 5;
    u32 r5 : 27;
    u16 body[0x48 / 2];
} Etc;

typedef struct {
    void (*f0)(void);
    void (*f4)(void);
    void (*f8)(void);
    u8 pc[0x20 - 0xc];
    void (*f20)(void);
} FTbl;

typedef struct {
    u8 p0[0xf44];
    FTbl *tbl;
} Sys;

typedef struct {
    u8 p0[4];
    u32 f0 : 5;
    u32 r5 : 27;
} Ev;

typedef struct {
    u8 p0[4];
    u8 *buf;
} Msg;

/* packet headers */
typedef struct {
    u8 type : 5;
    u8 r5 : 3;
} PType;
typedef struct {
    u32 type : 5;
    u32 size : 11;
    u32 off : 16;
} PCopy;
typedef struct {
    u16 type : 5;
    u16 idx : 6;
    u16 mode : 5;
    s16 x;
    s16 z;
    s16 y;
    s16 x2;
    s16 z2;
} PPos;
typedef struct {
    u32 type : 5;
    u32 f5 : 3;
    u32 f8 : 4;
    u32 idx : 6;
    u32 f18 : 8;
    u32 b26 : 1;
    u32 r27 : 5;
    s32 w4;
    s32 w8;
    s16 x;
    s16 z;
    s16 y;
} PMove;
typedef struct {
    u32 type : 5;
    u32 idx : 6;
    u32 f11 : 2;
    u32 f13 : 6;
    u32 f19 : 6;
    u32 r25 : 7;
} PAnchor;
typedef struct {
    u32 type : 5;
    u32 f5 : 10;
    u32 f15 : 8;
    u32 idx : 8;
    u32 r31 : 1;
    u32 n : 8;
    u32 r4_8 : 24;
    u8 data[1];
} PAikyo;
typedef struct {
    u32 type : 5;
    u32 f5 : 7;
    u32 f12 : 7;
    u32 r19 : 13;
} PMode;
typedef struct {
    u32 type : 5;
    u32 r5 : 27;
    u32 idx : 9;
    u32 r4_9 : 23;
} PWaza;
typedef struct {
    u32 type : 5;
    u32 b5 : 1;
    u32 b6 : 1;
    u32 f7 : 10;
    u32 f17 : 4;
    u32 idx : 6;
    u32 r27 : 5;
    s32 w4;
    s16 x;
    s16 y;
    s16 z;
    s16 h;
} PDmg;
typedef struct {
    u32 type : 5;
    u32 idx : 8;
    u32 f13 : 8;
    u32 b21 : 1;
    u32 r22 : 10;
} PHit;
typedef struct {
    u32 type : 5;
    u32 mode : 5;
    u32 idx : 7;
    u32 f17 : 7;
    u32 f24 : 8;
} PStat;
typedef struct {
    u32 type : 5;
    u32 sub : 3;
    u32 a : 8;
    u32 b : 8;
    u32 c : 8;
} PFin;
typedef struct {
    u32 type : 5;
    u32 r5 : 27;
    u8 p4[0x2c - 4];
    u8 c2c;
    u8 c2d;
    u8 p2e;
    u8 c2f;
    u8 c30;
    u8 c31;
    u8 p32;
    u8 c33;
    u16 d34[0x18 / 2];
} PTrs;

typedef struct {
    u8 p0[0x2c];
    u8 c2c;
    u8 c2d;
    u8 p2e;
    u8 c2f;
    u8 c30;
    u8 c31;
    u8 p32;
    u8 c33;
} TrsSt;

extern G *data_02038538;
extern GW *data_ov000_0204d468;
extern Obj data_ov003_020acb90[];
extern s32 *data_ov109_020e54c0;
extern Sys data_ov003_020b1388;
extern TrsSt data_ov003_020b11c8;
extern u16 data_ov003_020b11fc[];
extern u16 data_ov003_020b11cc[];

void MI_CpuCopy8(void *, void *, u32);
void RedrawGaiaStoneKazu(s32);
void RedrawTrentSeedKazu(s32);
void ChgPalletToDarkByHP(Obj *);
void releaseUnitIconWorkOne(Obj *);
void Units_RemoveUnit(s32, s32);
void ReleaseObjWorkOne(Obj *);
Obj *GetShipAooSt(s32);
s32 GetHighPlace(s32, s32);
s32 SetNowDownId_a(s32, s32, s32);
s32 SetNowDownId_i(s32, s32, s32);
s32 calcUnitSikai(Unit *);
void MakeObjWorkByOBJTRS_PARA_0(s32, void *, s32);
void ObjAZtoAreaAZ(s32 *, s32 *);
void OS_Terminate(void);
void changeAnimationObj(Obj *, s32, s32);
void ChangeUnitIconOnBengine(Obj *);
void OneMovePartysIconInAreaMapByMapXY(Obj *);
void ChainAndAnchorSetOFF(Obj *);
s8 GetHookObjNo(s32, s32);
void changeAnchoMode(Obj *);
u8 *OS_AllocFromHeap(s32, s32, s32);
void StockAikyoEffect(s32, s32, s32, s32, u8 *);
void OS_FreeToHeap(s32, s32, void *);
void SetYUMIworkBoth(void *);
void SetBOWGUNworkBoth(void *);
void SetSLASHworkBoth(void *);
void SetAroundworkBoth(void *);
void Set3DireWazaworkBoth(void *);
void SetKAKUTOUworkBoth(void *);
s32 objZahyou2ScreenZahyou(s32 *);
Kazu *SetKazuByObj(s32, s32, s32, s32, s32, s32, s32, s32);
s32 GetRnd(void);
void changeHpUpDown(Obj *);
void GetShipDamageWhenInShip(s32);
void OneAooGetDamage(Obj *, s32);
void PutOneHITmark(Obj *, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
void ObjToDeath(Obj *, s32);
void SetUnitStatus(Obj *, s32);
void MIi_CpuCopy16(void *, void *, s32);
void FinishMakeUnitBefore(s32, s32);
void FinishMakeUnit2(s32, s32, s32);
void WazaRingSound(s32);
void checkUnitKazuInShip(s32);
void SetTrsDataForEtc(Etc *, s32);

void ObjOneParaSet(Msg *msg) {
    s32 moved;
    u8 *buf;
    s32 ax;
    Obj *obj;
    Etc etc;
    s32 len;
    u32 idx;
    Para para;
    Unit *unit;
    s32 n;
    u8 *p;
    u32 off;
    s32 az;
    s32 vec[3];
    s32 active;
    Obj *obj0;
    u32 kuni;
    s32 shipFlag;
    s32 etcFlag;

    shipFlag = 0;
    etcFlag  = shipFlag;
    len      = *(s32 *) msg->buf;
    p        = msg->buf + 4;
    while (len > 0) {
        switch (*p & 0x1f) {
            case 13: {
                MI_CpuCopy8(p + 4, (u8 *) data_02038538->kuni + ((PCopy *) p)->off, ((PCopy *) p)->size);
                n    = ((((PCopy *) p)->size + 3) & ~3) + 4;
                kuni = data_ov000_0204d468->kuni;
                off  = ((PCopy *) p)->off / sizeof(Kuni);
                p += n;
                len -= n;
                if (kuni == off) {
                    if (data_ov000_0204d468->w1f8 != 0 && data_ov000_0204d468->w204 != data_02038538->kuni[kuni].gaia) {
                        RedrawGaiaStoneKazu(kuni);
                    }
                    if (data_ov000_0204d468->w1f4 != 0 &&
                        data_ov000_0204d468->w200 != data_02038538->kuni[data_ov000_0204d468->kuni].trent) {
                        RedrawTrentSeedKazu(data_ov000_0204d468->kuni);
                    }
                }
                break;
            }
            case 14: {
                MI_CpuCopy8(p + 4, (u8 *) data_02038538->units + ((PCopy *) p)->off, ((PCopy *) p)->size);
                idx    = ((PCopy *) p)->off / sizeof(Unit);
                unit   = &data_02038538->units[idx];
                obj    = &data_ov003_020acb90[unit->c29];
                active = obj->b0;
                if (unit->kuni == data_ov000_0204d468->kuni) {
                    shipFlag = 1;
                }
                if ((u32) (unit->kuni - 5) <= 1 && active) {
                    ChgPalletToDarkByHP(obj);
                }
                if (unit->b24) {
                    unit->b24 = 0;
                    if (active && obj->unitno != idx) {
                        Unit *u;
                        u32 ui;
                        releaseUnitIconWorkOne(obj);
                        u  = &data_02038538->units[obj->unitno];
                        ui = u->f2;
                        if (data_02038538->tbl[ui].f10 == 5 && (ui < data_02038538->w20 || ui == 0x3c)) {
                            u->b5                                 = 1;
                            data_02038538->units[obj->unitno].c29 = -1;
                            data_02038538->units[obj->unitno].f6  = 0;
                        } else {
                            Units_RemoveUnit(obj->kuni, obj->unitno);
                        }
                        ReleaseObjWorkOne(obj);
                        active  = 0;
                        obj->b0 = 0;
                    }
                    if (!active) {
                        Obj *aoo = GetShipAooSt(unit->kuni);
                        if (aoo != NULL) {
                            para.x   = aoo->x40 / 16;
                            para.y   = (aoo->y44 + aoo->w4c) / 16;
                            para.z   = aoo->z48 / 16;
                            para.w0c = aoo->w6c;
                            para.w10 = aoo->w70;
                        } else {
                            para.x   = ((unit->c1a << 14) - 0x4e000) / 16;
                            para.z   = ((unit->c1b << 14) - 0x4e000) / 16;
                            para.y   = ((40 << *data_ov000_0204d468->p290) * GetHighPlace(unit->c1a, unit->c1b)) / 16;
                            para.w0c = SetNowDownId_a(unit->c1a, unit->c1b, -1);
                            para.w10 = SetNowDownId_i(unit->c1a, unit->c1b, para.w0c) & ~1;
                        }
                        para.b0    = 1;
                        para.f1    = 0;
                        para.b4    = (unit->kuni & 1) ? 1 : 0;
                        para.f5    = data_02038538->tbl[unit->f2].f21;
                        para.kuni  = unit->kuni;
                        para.b12   = data_02038538->tbl[unit->f2].b0;
                        para.f13   = 0;
                        para.f0    = unit->f4;
                        para.sikai = (u16) calcUnitSikai(unit);
                        para.id    = idx;
                        MakeObjWorkByOBJTRS_PARA_0(unit->c29, &para, 1);
                    }
                }
                {
                    s32 n = ((((PCopy *) p)->size + 3) & ~3) + 4;
                    p += n;
                    len -= n;
                }
                break;
            }
            case 12: {
                Obj *obj = &data_ov003_020acb90[((PPos *) p)->idx];
                if (obj->b0 && obj->unit != NULL && !obj->unit->b23) {
                    obj->x40 = ((PPos *) p)->x << 4;
                    obj->z48 = ((PPos *) p)->z << 4;
                    obj->y44 = ((PPos *) p)->y << 4;
                    obj->x58 = ((PPos *) p)->x2 << 4;
                    obj->z5c = ((PPos *) p)->z2 << 4;
                    switch (((PPos *) p)->mode) {
                        case 3:
                        case 4:
                            obj->f14 = ((PPos *) p)->mode;
                            break;
                    }
                }
                p += 12;
                len -= 12;
                break;
            }
            case 0: {
                obj0 = &data_ov003_020acb90[((PMove *) p)->idx];
                if (obj0->b0 && obj0->unit != NULL && !obj0->unit->b23) {
                    ax = obj0->x40 = ((PMove *) p)->x << 4;
                    az = obj0->z48 = ((PMove *) p)->z << 4;
                    obj0->y44      = ((PMove *) p)->y << 4;
                    ax             = ((PMove *) p)->x << 4;
                    az             = ((PMove *) p)->z << 4;
                    ObjAZtoAreaAZ(&ax, &az);
                    moved = 0;
                    if (obj0->c60 != ax || obj0->c61 != az) {
                        moved = 1;
                    }
                    obj0->c60 = ax;
                    obj0->c62 = obj0->c60;
                    obj0->c61 = az;
                    obj0->c63 = obj0->c61;
                    obj0->f8  = ((PMove *) p)->f5;
                    obj0->f14 = 0;
                    if (obj0->b29) {
                        obj0->h98 = ((PMove *) p)->f18 << 8;
                    }
                    obj0->c39 = ((PMove *) p)->f8;
                    if (obj0->c39 >= 0x11) {
                        OS_Terminate();
                    }
                    if (!obj0->b29) {
                        changeAnimationObj(obj0, obj0->c39, obj0->f8);
                        obj0->b31 = ((PMove *) p)->b26;
                    }
                    ChangeUnitIconOnBengine(obj0);
                    obj0->w6c = ((PMove *) p)->w4;
                    obj0->w70 = ((PMove *) p)->w8;
                    if (moved) {
                        OneMovePartysIconInAreaMapByMapXY(obj0);
                    }
                }
                p += 0x14;
                len -= 0x14;
                break;
            }
            case 4: {
                Obj *obj = &data_ov003_020acb90[((PAnchor *) p)->idx];
                if (obj->b0 && obj->unit != NULL && !obj->unit->b23 && obj->b29) {
                    obj->a14 = ((PAnchor *) p)->f11;
                    if (obj->a14 == 0) {
                        obj->caa &= ~0x7f;
                    } else {
                        obj->a0 = ((PAnchor *) p)->f13;
                        obj->a7 = ((PAnchor *) p)->f19;
                    }
                    if (obj->a14 != 2) {
                        ChainAndAnchorSetOFF(obj);
                    } else {
                        obj->ccc = 0;
                        obj->cce = -1;
                        obj->ccf = -1;
                        obj->cab = GetHookObjNo(obj->a0, obj->a7);
                    }
                    changeAnchoMode(obj);
                }
                p += 4;
                len -= 4;
                break;
            }
            case 10: {
                s32 n2;
                u8 *bf;
                u32 i;
                u32 idx;
                bf = NULL;
                n2 = 0;
                if (((PAikyo *) p)->n != 0) {
                    n2 = (((PAikyo *) p)->n + 3) & ~3;
                    bf = OS_AllocFromHeap(0, -1, ((PAikyo *) p)->n);
                    for (i = 0; i < ((PAikyo *) p)->n; i++) {
                        bf[i] = ((u8 *) &((PAikyo *) p)->data)[i];
                    }
                }
                idx = ((PAikyo *) p)->idx;
                if (idx < 0x42 && data_ov003_020acb90[idx].b0 != 0) {
                    Obj *o = data_ov003_020acb90;
                    o += idx;
                    changeAnimationObj(o, 3, o->f8);
                    data_ov003_020acb90[((PAikyo *) p)->idx].b31 = 1;
                    StockAikyoEffect(((PAikyo *) p)->f5, ((PAikyo *) p)->f15, ((PAikyo *) p)->idx, ((PAikyo *) p)->n, bf);
                } else if (bf != NULL) {
                    OS_FreeToHeap(0, -1, bf);
                }
                p = p + 8 + n2;
                len -= n2 + 8;
                break;
            }
            case 11:
                if (data_ov000_0204d468->f27 == 0) {
                    data_ov000_0204d468->f27  = ((PMode *) p)->f12;
                    data_ov000_0204d468->f8_0 = ((PMode *) p)->f5;
                    if (data_ov000_0204d468->b12) {
                        ((Ev *) data_ov109_020e54c0)->f0 = 0xf;
                    }
                    data_ov000_0204d468->b16 = 0;
                    data_ov000_0204d468->f20 = 0x19;
                    data_ov000_0204d468->b17 = 1;
                }
                p += 4;
                len -= 4;
                break;
            case 1:
                switch (data_02038538->waza->e[((PWaza *) p)->idx].f0) {
                    case 0:
                        SetYUMIworkBoth(p);
                        break;
                    case 1:
                        SetBOWGUNworkBoth(p);
                        break;
                    case 2:
                    case 3:
                        SetSLASHworkBoth(p);
                        break;
                    case 4:
                        SetAroundworkBoth(p);
                        break;
                    case 5:
                        Set3DireWazaworkBoth(p);
                        break;
                    case 6:
                        SetKAKUTOUworkBoth(p);
                        break;
                    case 7:
                        SetYUMIworkBoth(p);
                        break;
                }
                p += 0x14;
                len -= 0x14;
                break;
            case 2: {
                Obj *obj = &data_ov003_020acb90[((PDmg *) p)->idx];
                Unit *unit;
                if (obj->b0 && (unit = obj->unit) != NULL && !unit->b23) {
                    vec[0]    = ((PDmg *) p)->x << 8;
                    vec[1]    = ((PDmg *) p)->y << 8;
                    vec[2]    = ((PDmg *) p)->z << 8;
                    unit->h10 = ((PDmg *) p)->h;
                    if (!data_ov000_0204d468->b12) {
                        if (!data_ov000_0204d468->b16 && objZahyou2ScreenZahyou(vec) == 1 && obj->b6) {
                            Kazu *k = SetKazuByObj(((PDmg *) p)->w4, vec[0], vec[1], ((PDmg *) p)->f17, ((PDmg *) p)->b5, 2,
                                                   ((PDmg *) p)->b6, ((PDmg *) p)->f7);
                            k->f2   = 2;
                            k->w14  = obj->x40 + ((GetRnd() & 3) << 11) - 0xc00;
                            k->w18  = obj->y44 + obj->w4c + ((GetRnd() & 3) << 11) + 0x1800;
                            k->w1c  = obj->z48 + ((GetRnd() & 3) << 11) - 0xc00;
                            changeHpUpDown(obj);
                        }
                    } else if (obj->b1 && obj->b29) {
                        GetShipDamageWhenInShip(obj->kuni);
                    }
                }
                p += 0x10;
                len -= 0x10;
                break;
            }
            case 6: {
                Obj *obj = &data_ov003_020acb90[((PHit *) p)->idx];
                if (obj->b0 && obj->unit != NULL && !obj->unit->b23) {
                    OneAooGetDamage(obj, ((PHit *) p)->f13);
                }
                p += 4;
                len -= 4;
                break;
            }
            case 7: {
                Obj *obj = &data_ov003_020acb90[((PHit *) p)->idx];
                if (obj->b0 && obj->unit != NULL && !obj->unit->b23) {
                    PutOneHITmark(obj, ((PHit *) p)->f13, ((PHit *) p)->b21);
                }
                p += 4;
                len -= 4;
                break;
            }
            case 5:
                MIi_CpuClear16(0, &data_ov003_020acb90[((PHit *) p)->idx], sizeof(Obj));
                MakeObjWorkByOBJTRS_PARA_0(((PHit *) p)->idx, p + 4, 1);
                p += 0x1c;
                len -= 0x1c;
                break;
            case 3: {
                Obj *obj = &data_ov003_020acb90[((PStat *) p)->idx];
                Unit *unit;
                if (obj->b0 && (unit = obj->unit) != NULL && !unit->b23) {
                    switch (((PStat *) p)->mode) {
                        case 1:
                            if (unit != NULL && !unit->b23 && obj->unitno == ((PStat *) p)->f24) {
                                ObjToDeath(obj, ((PStat *) p)->f17);
                            }
                            break;
                        case 0x1f:
                            obj->wc |= 0x2000;
                            break;
                        default:
                            SetUnitStatus(obj, ((PStat *) p)->mode);
                            break;
                    }
                }
                p += 4;
                len -= 4;
                break;
            }
            case 15:
                if (((PWaza *) p)->r5 == 0) {
                    data_ov000_0204d468->mode = 0xb;
                    data_ov003_020b1388.tbl->f20();
                }
                p += 4;
                len -= 4;
                break;
            case 9:
                if (!data_ov000_0204d468->b28) {
                    data_ov003_020b11c8.c2f = ((PTrs *) p)->c2f;
                    data_ov003_020b11c8.c30 = ((PTrs *) p)->c30;
                    data_ov003_020b11c8.c31 = ((PTrs *) p)->c31;
                    data_ov003_020b11c8.c33 = ((PTrs *) p)->c33;
                    data_ov003_020b11c8.c2c = ((PTrs *) p)->c2c;
                    data_ov003_020b11c8.c2d = ((PTrs *) p)->c2d;
                    MIi_CpuCopy16(((PTrs *) p)->d34, data_ov003_020b11fc, 0x18);
                    if (data_ov000_0204d468->mode == 3) {
                        etcFlag = 1;
                    } else {
                        data_ov000_0204d468->mode = 2;
                    }
                } else {
                    MIi_CpuCopy16(p + 4, data_ov003_020b11cc, 0x48);
                    if (data_ov000_0204d468->mode != 5 && data_ov000_0204d468->mode == 4) {
                        data_ov000_0204d468->mode = 5;
                        data_ov003_020b1388.tbl->f4();
                    } else {
                        data_ov003_020b1388.tbl->f8();
                    }
                }
                p += 0x4c;
                len -= 0x4c;
                break;
            case 8:
                switch (((PFin *) p)->sub) {
                    case 0:
                        if (data_ov000_0204d468->b12 && data_ov109_020e54c0 != NULL) {
                            FinishMakeUnitBefore(((PFin *) p)->a, ((PFin *) p)->b);
                        }
                        break;
                    case 1:
                        if (data_ov000_0204d468->b12 && data_ov109_020e54c0 != NULL) {
                            FinishMakeUnit2(((PFin *) p)->a, ((PFin *) p)->b, ((PFin *) p)->c);
                        }
                        break;
                    case 2:
                        WazaRingSound(((PFin *) p)->b * 256 + ((PFin *) p)->a);
                        break;
                    case 3:
                        checkUnitKazuInShip(((PFin *) p)->a);
                        break;
                    case 4:
                        if (data_ov000_0204d468->f6 == 0 && !data_ov000_0204d468->b12) {
                            if (data_ov000_0204d468->f9 == 2) {
                                data_ov000_0204d468->b15 = 1;
                                data_ov000_0204d468->f15 = 3;
                            } else {
                                data_ov000_0204d468->f15 = 2;
                            }
                        }
                        break;
                }
                p += 4;
                len -= 4;
                break;
            default:
                len = 0;
                break;
        }
    }
    if (shipFlag == 1) {
        checkUnitKazuInShip(data_ov000_0204d468->kuni);
    }
    MIi_CpuClear16(0, data_ov000_0204d468->p4c0, 0x804);
    if (etcFlag == 1) {
        etc.f0 = 9;
        MIi_CpuCopy16(data_ov003_020b11cc, etc.body, 0x48);
        SetTrsDataForEtc(&etc, 0x4c);
    }
}
