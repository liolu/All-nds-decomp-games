/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 f2 : 9;
    u32 f11 : 8;
    u32 r19 : 13;
    u32 r4_0 : 4;
    u32 b4_4 : 1;
    u32 b5 : 1;
    u32 f6 : 2;
    u32 r4_8 : 8;
    u32 f16 : 3;
    u32 r4_19 : 13;
    u32 r8_0 : 4;
    u32 f8_4 : 9;
    u32 b13 : 1;
    u32 r8_14 : 9;
    u32 b23 : 1;
    u32 b24 : 1;
    u32 f25 : 5;
    u32 r8_30 : 2;
    u8 pc[0x14 - 0xc];
    u16 waza;
    u8 p16[0x29 - 0x16];
    s8 c29;
    u8 p2a[0x34 - 0x2a];
} Unit;

typedef struct {
    u8 p0[8];
    u32 r0 : 10;
    u32 f10 : 4;
    u32 r14 : 18;
    u8 pc[0x20 - 0xc];
} Tbl;

typedef struct {
    u32 r0 : 11;
    u32 b11 : 1;
    u32 r12 : 20;
} Flg;

typedef struct {
    u8 p0[8];
    Flg e[1];
} FlgTbl;

typedef struct {
    u32 r0 : 22;
    u32 b22 : 1;
    u32 r23 : 1;
    u32 f24 : 2;
    u32 r26 : 6;
    u8 p4[0x210 - 4];
    u32 gaia : 14;
    u32 trent : 14;
    u32 r28 : 4;
    u8 p214[0x2b0 - 0x214];
    u16 h2b0;
    u8 p2b2[0x2d0 - 0x2b2];
} Kuni;

typedef struct {
    u8 p0[0x108c];
    u32 f0 : 3;
    u32 r3 : 29;
} Opt;

typedef struct {
    u8 p0[0xc];
    u32 k0 : 14;
    u32 k14 : 14;
    u32 r28 : 4;
} Kazu;

typedef struct {
    u8 p0[4];
    Tbl *tbl;
    u8 p8[0x10 - 8];
    FlgTbl *flg;
    u8 p14[0x20 - 0x14];
    u32 w20;
    Unit *units;
    Kuni *kuni;
    Opt *opt;
    Kazu *kazu;
} G;

typedef struct {
    u8 p0[0x10];
    u32 r10_0 : 26;
    u32 b26 : 1;
    u32 r10_27 : 1;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 r10_30 : 2;
    u8 p14[0x24 - 0x14];
    u32 r24_0 : 8;
    u32 b8 : 1;
    u32 r24_9 : 23;
    u8 p28[0x1f4 - 0x28];
    s32 w1f4;
    s32 w1f8;
    u8 p1fc[0x290 - 0x1fc];
    s32 *p290;
    u8 p294[0x2e0 - 0x294];
    u8 *p2e0;
    u8 p2e4[0x2ec - 0x2e4];
    u8 *p2ec;
} GW;

typedef struct {
    u8 p0[0x14c];
    s32 w14c;
    u8 p150[0xaf4 - 0x150];
    s32 af4;
} GS;

typedef struct {
    u32 b0 : 1;
    u32 r1 : 5;
    u32 b6 : 1;
    u32 r7 : 1;
    u32 dir : 3;
    u32 r11 : 3;
    u32 act : 8;
    u32 r22 : 3;
    u32 b25 : 1;
    u32 f26 : 3;
    u32 b29 : 1;
    u32 b30 : 1;
    u32 b31 : 1;
    u32 b4_0 : 1;
    u32 b4_1 : 1;
    u32 r4_2 : 8;
    u32 f10 : 5;
    u32 f15 : 5;
    u32 b20 : 1;
    u32 r4_21 : 11;
    u32 r8_0 : 23;
    u32 kuni : 4;
    u32 f27 : 2;
    u32 b8_29 : 1;
    u32 r8_30 : 2;
    u32 rc_0 : 8;
    u32 fc8 : 3;
    u32 rc_11 : 3;
    u32 bc14 : 1;
    u32 bc15 : 1;
    u32 rc_16 : 10;
    u32 bc26 : 1;
    u32 rc_27 : 5;
    u8 p10[0x18 - 0x10];
    u16 h18;
    u8 p1a[0x2c - 0x1a];
    u16 b2c0 : 1;
    u16 b2c1 : 1;
    u16 r2c_2 : 14;
    s16 h2e;
    s16 h30;
    u8 p32[0x38 - 0x32];
    u8 c38;
    u8 c39;
    u8 p3a[0x40 - 0x3a];
    s32 x40;
    s32 y44;
    s32 z48;
    s32 w4c;
    s32 w50;
    u16 h54;
    u8 p56[0x58 - 0x56];
    s32 x58;
    s32 z5c;
    s8 c60;
    s8 c61;
    s8 c62;
    s8 c63;
    u8 p64[0x66 - 0x64];
    s8 c66;
    s8 c67;
    u8 p68[0x6c - 0x68];
    s32 w6c;
    s32 w70;
    u8 p74[0x9c - 0x74];
    u16 h9c;
    u8 p9e[0xa8 - 0x9e];
    u16 a0 : 7;
    u16 a7 : 7;
    u16 a14 : 2;
    u8 paa[0xb4 - 0xaa];
    s32 wb4;
    u8 pb8[0xc8 - 0xb8];
    u16 hc8;
    u8 pca[0xd8 - 0xca];
    u16 unitno;
    u8 pda[0xe0 - 0xda];
    s32 we0;
    u8 pe4[0xe8 - 0xe4];
    Unit *unit;
    u8 pec[0x110 - 0xec];
} Obj;

void RagTimeSetToX(Obj *, s32);
void ReleaseTexBefore(s32);
void UnitStatusEffect(Obj *);
s32 ChangeDireOneByOne(Obj *);
void changeAnimationObj(Obj *, s32, s32);
Obj *GetShipAooSt(s32);
Obj *GetNearerHOOKFromShip(Obj *);
s32 GetHighPlace(s32, s32);
void *MakeBlankPosWork(s32, s32);
s32 GetBlankPos(void *, s32 *, s32 *);
void OS_FreeToHeap(s32, s32, void *);
void objSetDistance(Obj *, s32, s32);
void AreaAZtoObjAZ(s32 *, s32 *);
void ObjAZtoAreaAZ(s32 *, s32 *);
s32 GetDirectionByAddXZ(s32, s32);
void SetConsiderFromData(Obj *, s32, s32, s32);
void RedrawGaiaStoneKazu(s32);
void RedrawTrentSeedKazu(s32);
void SetKUNI_paras(void *, s32);
void SetUD_ST_paras(void *, s32);
void PutOneHITmark(Obj *, s32, s32);
void SetObjActionToNONE(Obj *);
void Ring_SoundEffect(s32);
void StockAikyoEffect(s32, s32, s32, s32, s32);
void TrsDeathToChild(Obj *, s32);
void releaseUnitIconWorkOne(Obj *);
void Units_RemoveUnit(s32, s32);
void checkUnitKazuInShip(s32);
void ReleaseObjWorkOne(Obj *);
void changeMoveAction(Obj *);
s32 CheckAikyoEffect(s32, s32);
void SetDamageForNoFlyArm(Obj *);
void SetUseWaza(Obj *, s32, s32);
void CheckHookUnderShip(Obj *);
s32 CheckHook2Ship(Obj *);
s32 SetObjsY2forFly(Obj *);
s32 SetObjsY2(Obj *);
void OneMovePartysIconInAreaMapByMapXY(Obj *);
s32 CheckDamageGet(Obj *);
s32 is_thereEnemy(Obj *, s32);
s32 GetRnd(void);
s32 Logic_separateInSite(Obj *, s32);
void SetNextKisekiPointAndDire(Obj *);
void checkEndOrderPos(Obj *);
s32 checkBoxIn(s32, s32);
void CheckDownGrid(Obj *);
s32 SetNowDownId_a(s32, s32, s32);
s32 SetNowDownId_a2(s32, s32, Obj *);
s32 SetNowDownId_i2(s32, s32, Obj *);
s32 checkCanMoveTo(Obj *);

extern G *data_0203673c;
extern GW *data_ov000_02051548;
extern GS *data_ov000_0205154c;
extern s16 data_02030644[];

void MoveActionsObj(Obj *obj) {
    s32 v16[3];
    s32 v15[3];
    s32 ax;
    s32 az;
    s32 bx;
    s32 bz;
    s32 x;
    s32 z;
    s32 sx;
    s32 sy;
    s32 sz;
    s32 t;
    Obj *sh;
    void *buf;
    s32 flag;
    s32 spd;
    s32 dx;
    s32 dz;
    Unit *u;

    data_ov000_02051548->p2e0 = data_ov000_02051548->p2ec;
    if (obj->h18 != 0 && obj->act != 2 && !obj->b29) {
        t = obj->h18 - data_ov000_0205154c->af4;
        if (t <= 0) {
            t = 0;
        }
        RagTimeSetToX(obj, t);
    }
    if (!obj->b20) {
        if (obj->f15 != 31) {
            obj->f15++;
        }
    } else if (obj->f15 != 0) {
        obj->f15--;
        if (obj->f15 == 0) {
            obj->b6 = 0;
            ReleaseTexBefore(obj->wb4);
            obj->wb4 = -1;
        }
    } else {
        obj->b6 = 0;
        ReleaseTexBefore(obj->wb4);
        obj->wb4 = -1;
    }
    if (obj->unit != NULL) {
        UnitStatusEffect(obj);
    }
    if (obj->bc14) {
        t = data_ov000_0205154c->af4;
        if (obj->h54 < t) {
            t = obj->h54;
        }
        obj->w4c += (obj->w50 - obj->w4c) * t / obj->h54;
        obj->h54 -= t;
        if (obj->h54 == 0) {
            obj->bc14 = 0;
        }
    }
    if (obj->b29) {
        if (obj->unit != NULL && data_0203673c->flg->e[obj->unit->f11].b11) {
            return;
        }
        if (ChangeDireOneByOne(obj) == 1) {
            obj->b29 = 0;
            changeAnimationObj(obj, 1, obj->dir);
            obj->b4_1 = 1;
        }
        return;
    }
    switch (obj->act) {
        case 16:
            data_0203673c->kuni[obj->kuni].f24 = 2;
            if (data_0203673c->kuni[obj->kuni].b22) {
                break;
            }
            obj->h2e += data_ov000_0205154c->af4;
            sh = GetShipAooSt(obj->kuni);
            if (sh == NULL || sh->a14 != 2) {
                obj->h2e = 101;
            }
            if (obj->h2e > 100) {
                sh = GetShipAooSt(obj->kuni);
                if (sh != NULL && sh->a14 != 2) {
                    sh = NULL;
                }
                if (sh != NULL) {
                    x = sh->a0;
                    z = sh->a7;
                } else {
                    sh = GetNearerHOOKFromShip(obj);
                    if (sh != NULL) {
                        x = sh->c60;
                        z = sh->c61;
                    } else {
                        x = obj->c60;
                        z = obj->c61;
                    }
                    obj->b25 = 0;
                }
                obj->x40 = (x << 14) - 0x4e000;
                obj->z48 = (z << 14) - 0x4e000;
                obj->y44 = GetHighPlace(x, z) * (40 << *data_ov000_02051548->p290) + 0x1000;
                obj->x58 = obj->x40;
                obj->z5c = obj->z48;
                obj->c60 = x;
                obj->c62 = obj->c60;
                obj->c61 = z;
                obj->c63 = obj->c61;
                buf      = MakeBlankPosWork(x, z);
                if (GetBlankPos(buf, &bx, &bz) == 1) {
                    x += bx - 5;
                    z += bz - 5;
                }
                if (buf != NULL) {
                    OS_FreeToHeap(0, -1, buf);
                }
                obj->c66                 = x;
                obj->c67                 = z;
                data_ov000_02051548->b26 = 1;
                objSetDistance(obj, x, z);
                obj->b4_0 = 1;
            } else {
                if (obj->h2e < 50) {
                    data_0203673c->kuni[obj->kuni].b22 = 1;
                }
                sh = GetShipAooSt(obj->kuni);
                if (sh == NULL) {
                    break;
                }
                sx     = sh->x40;
                sy     = sh->y44 + sh->w4c;
                sz     = sh->z48;
                v16[0] = sh->a0;
                v16[2] = sh->a7;
                v16[1] = GetHighPlace(v16[0], v16[2]) * (40 << *data_ov000_02051548->p290) + 0x1000;
                AreaAZtoObjAZ(&v16[0], &v16[2]);
                t = obj->h2e;
                sx += (v16[0] - sx) * t / 100;
                sy += (v16[1] - sy) * t / 100;
                sz += (v16[2] - sz) * t / 100;
                dx = sx - obj->x40;
                dz = sz - obj->z48;
                if (dx | dz) {
                    if ((dx < 0 ? -dx : dx) >= (dz < 0 ? -dz : dz)) {
                        dz = 0;
                    } else {
                        dx = 0;
                    }
                    obj->dir = GetDirectionByAddXZ(dx, dz);
                }
                changeAnimationObj(obj, 1, obj->dir);
                obj->x40 = sx;
                obj->y44 = sy;
                obj->z48 = sz;
                if ((obj->c38 & 1) == (data_ov000_0205154c->w14c & 1)) {
                    obj->b4_0 = 1;
                }
            }
            break;
        case 15:
            data_0203673c->kuni[obj->kuni].f24 = 2;
            obj->h2e += data_ov000_0205154c->af4;
            sh = GetShipAooSt(obj->kuni);
            if (sh == NULL || (sh != NULL && sh->a14 != 2)) {
                obj->h2e = 101;
            }
            if (obj->h2e > 100) {
                sh   = GetShipAooSt(obj->kuni);
                flag = 1;
                if (sh != NULL && sh->a14 != 2) {
                    sh = NULL;
                }
                if (sh != NULL) {
                    x = sh->a0;
                    z = sh->a7;
                } else {
                    flag = 0;
                    sh   = GetNearerHOOKFromShip(obj);
                    if (sh != NULL) {
                        x = sh->c60;
                        z = sh->c61;
                    } else {
                        x = obj->c60;
                        z = obj->c61;
                    }
                }
                SetConsiderFromData(obj, 1, x, z);
                obj->act = 16;
                obj->h2e = 0;
                obj->b25 = 1;
                if (flag == 1) {
                    t = obj->unit->f16;
                    if (t == 1) {
                        data_0203673c->kuni[obj->kuni].gaia++;
                        if (obj->b2c1) {
                            if (data_ov000_02051548->w1f8 != 0) {
                                RedrawGaiaStoneKazu(obj->kuni);
                            }
                            data_0203673c->kazu->k14++;
                            if (data_0203673c->kazu->k14 > 9999) {
                                data_0203673c->kazu->k14 = 9999;
                            }
                        }
                    } else if (t == 2) {
                        data_0203673c->kuni[obj->kuni].trent++;
                        if (obj->b2c1) {
                            if (data_ov000_02051548->w1f4 != 0) {
                                RedrawTrentSeedKazu(obj->kuni);
                            }
                            data_0203673c->kazu->k0++;
                            if (data_0203673c->kazu->k0 > 9999) {
                                data_0203673c->kazu->k0 = 9999;
                            }
                        }
                    }
                    obj->unit->f16 = 0;
                    if (data_ov000_02051548->b29 && !data_ov000_02051548->b28) {
                        SetKUNI_paras((u8 *) &data_0203673c->kuni[obj->kuni] + 0x210, 4);
                        SetUD_ST_paras((u8 *) obj->unit + 4, 4);
                    }
                }
                obj->b4_0 = 1;
            } else {
                sh = GetShipAooSt(obj->kuni);
                if (sh == NULL) {
                    break;
                }
                sx     = sh->x40;
                sy     = sh->y44 + sh->w4c;
                sz     = sh->z48;
                v15[0] = sh->a0;
                v15[2] = sh->a7;
                v15[1] = GetHighPlace(v15[0], v15[2]) * (40 << *data_ov000_02051548->p290) + 0x1000;
                AreaAZtoObjAZ(&v15[0], &v15[2]);
                v15[0] += (sx - v15[0]) * obj->h2e / 100;
                v15[1] += (sy - v15[1]) * obj->h2e / 100;
                v15[2] += (sz - v15[2]) * obj->h2e / 100;
                dx = v15[0] - obj->x40;
                dz = v15[2] - obj->z48;
                if (dx | dz) {
                    if ((dx < 0 ? -dx : dx) >= (dz < 0 ? -dz : dz)) {
                        dz = 0;
                    } else {
                        dx = 0;
                    }
                    obj->dir = GetDirectionByAddXZ(dx, dz);
                }
                changeAnimationObj(obj, 1, obj->dir);
                obj->x40 = v15[0];
                obj->y44 = v15[1];
                obj->z48 = v15[2];
                if ((obj->c38 & 1) == (data_ov000_0205154c->w14c & 1)) {
                    obj->b4_0 = 1;
                }
            }
            break;
        case 7:
            obj->b31 = 1;
            flag     = 0;
            if (obj->b8_29) {
                if (!obj->bc14) {
                    flag = 1;
                } else {
                    PutOneHITmark(obj, 20, flag);
                }
            } else if (obj->b30) {
                flag = 1;
            }
            if (flag == 1) {
                if (obj->unit != NULL && obj->unit->b13) {
                    obj->fc8 = 0;
                    SetObjActionToNONE(obj);
                    break;
                }
                obj->act = 8;
                obj->h2e = 4;
                Ring_SoundEffect(0x6c);
                if (!obj->b8_29) {
                    break;
                }
                if (obj->b2c1) {
                    StockAikyoEffect(0, 0xb2, obj->c38, 0, 0);
                } else {
                    StockAikyoEffect(0, 0xb4, obj->c38, 0, 0);
                    obj->h2e = 10;
                }
            } else if (!(data_ov000_0205154c->w14c & 3)) {
                TrsDeathToChild(obj, obj->h30);
            }
            break;
        case 8:
        case 17:
            if (obj->h2e > 0) {
                obj->h2e -= data_ov000_0205154c->af4;
            }
            if (obj->h2e > 0) {
                break;
            }
            if (obj->f10 != 1) {
                obj->f10--;
                obj->h2e = 4;
                if (obj->b8_29 && obj->b2c1) {
                    obj->f10 = 1;
                }
                break;
            }
            releaseUnitIconWorkOne(obj);
            if (obj->unit != NULL && obj->act == 8) {
                u = &data_0203673c->units[obj->unitno];
                if (data_0203673c->tbl[u->f2].f10 == 5 && (u->f2 < data_0203673c->w20 || u->f2 == 60)) {
                    u->b5                                 = 1;
                    data_0203673c->units[obj->unitno].c29 = -1;
                    data_0203673c->units[obj->unitno].f6  = 0;
                } else {
                    if (data_ov000_02051548->b29 && !data_ov000_02051548->b28) {
                        u->f25 = 15;
                    }
                    Units_RemoveUnit(obj->kuni, obj->unitno);
                }
                checkUnitKazuInShip(obj->kuni);
            }
            ReleaseObjWorkOne(obj);
            obj->b0 = 0;
            break;
        case 18:
            if (obj->h2e > 0) {
                obj->h2e -= data_ov000_0205154c->af4;
            }
            if (obj->h2e > 0) {
                break;
            }
            if (obj->f10 != 31) {
                obj->f10++;
                obj->h2e = 4;
                break;
            }
            obj->h2e = 0;
            changeMoveAction(obj);
            break;
        case 2:
            obj->b31 = 1;
            if (!obj->b30) {
                break;
            }
            t = obj->h2e;
            if (t == 2 && CheckAikyoEffect(-1, obj->c38) == 1) {
                break;
            }
            if (t == 0) {
                SetDamageForNoFlyArm(obj);
            }
            SetUseWaza(obj, 0, obj->unit->waza);
            if (obj->unit != NULL && !obj->unit->b23) {
                changeMoveAction(obj);
            }
            break;
        case 5:
            if (obj->unit != NULL) {
                obj->unit->b1 = 1;
            }
            if (obj->h2e > 0) {
                obj->h2e -= data_ov000_0205154c->af4;
            }
            if (obj->h2e <= 0) {
                changeMoveAction(obj);
            }
            break;
        case 0:
            if (obj->unit != NULL) {
                obj->unit->b1 = 1;
            }
            CheckHookUnderShip(obj);
            if (CheckHook2Ship(obj) == 1) {
                break;
            }
            if (!data_ov000_02051548->b29 || data_ov000_02051548->b28) {
                break;
            }
            if (obj->b8_29 || obj->bc15) {
                break;
            }
            if (obj->f26 == 1) {
                obj->y44 = SetObjsY2forFly(obj);
            }
            break;
        case 6:
        case 19:
        case 20:
            obj->b31 = 1;
            if (!obj->b30) {
                break;
            }
            if (obj->h2e > 0) {
                obj->h2e--;
            }
            if (obj->h2e <= 0) {
                if (obj->act == 19) {
                    obj->f27 = 0;
                }
                if (obj->act == 20) {
                    changeAnimationObj(obj, 0, obj->dir);
                }
                changeMoveAction(obj);
            } else {
                changeAnimationObj(obj, obj->c39, obj->dir);
                obj->b31 = 1;
            }
            break;
        case 1:
            if (ChangeDireOneByOne(obj) == 1) {
                changeAnimationObj(obj, 0, obj->dir);
                changeMoveAction(obj);
            }
            break;
        case 3:
        case 4:
            if (obj->unit != NULL && data_0203673c->flg->e[obj->unit->f11].b11) {
                break;
            }
            x  = obj->x40;
            sx = obj->x58;
            if (sx == x && obj->z5c == obj->z48) {
                obj->c62 = obj->c60;
                obj->c63 = obj->c61;
                if (data_ov000_02051548->b29 && data_ov000_02051548->b28) {
                    obj->act = 0;
                    break;
                }
                OneMovePartysIconInAreaMapByMapXY(obj);
                if (CheckDamageGet(obj) == 1) {
                    break;
                }
                t = is_thereEnemy(obj, obj->b2c0);
                if (t != -1 && (GetRnd() & 2)) {
                    if (Logic_separateInSite(obj, t) == 1) {
                        obj->hc8 = 0;
                        break;
                    }
                }
                if (obj->hc8 != 0) {
                    SetNextKisekiPointAndDire(obj);
                    break;
                }
                if (obj->bc26) {
                    releaseUnitIconWorkOne(obj);
                    ReleaseObjWorkOne(obj);
                    obj->b0 = 0;
                    break;
                }
                changeAnimationObj(obj, 0, obj->dir);
                changeMoveAction(obj);
                checkEndOrderPos(obj);
                break;
            }
            spd = obj->h9c;
            if (!data_ov000_02051548->b8) {
                spd = (u32) (spd * (data_0203673c->opt->f0 + 1)) / 3;
                if (obj->b8_29 && (data_0203673c->kuni[obj->kuni].h2b0 & 8)) {
                    spd += 50;
                }
            }
            if (obj->f26 == 2) {
                u8 *map = data_ov000_02051548->p2e0;
                u32 m   = *(u32 *) (map + ((u16 *) map)[obj->c61 * 40 + obj->c60]);
                if (m & 0x1000000) {
                    u32 bit = 1;
                    for (;;) {
                        if (m & bit) {
                            break;
                        }
                        bit <<= 1;
                    }
                    if (obj->w6c & bit) {
                        spd <<= 1;
                    }
                }
            }
            flag = obj->we0;
            t    = ((s32) (obj->dir << 13) >> 4) << 1;
            dx   = (spd * -data_02030644[t]) / 4096;
            t    = t + 1;
            dz   = (spd * data_02030644[t]) / 4096;
            if (flag & 2) {
                dx = dx * 3 / 2;
                dz = dz * 3 / 2;
            }
            if (flag & 0x10) {
                dx = dx * 2 / 3;
                dz = dz * 2 / 3;
            }
            dx *= data_ov000_0205154c->af4;
            dz *= data_ov000_0205154c->af4;
            if ((dx > 0 && sx - x < dx) || (dx < 0 && sx - x > dx) || dx == sx - x) {
                dx = sx - x;
            }
            if ((dz > 0 && obj->z5c - obj->z48 < dz) || (dz < 0 && obj->z5c - obj->z48 > dz) || dz == obj->z5c - obj->z48) {
                dz = obj->z5c - obj->z48;
            }
            obj->x40 += dx;
            obj->z48 += dz;
            if (checkBoxIn(obj->x40, obj->z48) == 1) {
                ax = obj->x40;
                az = obj->z48;
                ObjAZtoAreaAZ(&ax, &az);
                if (obj->c60 != ax || obj->c61 != az || (obj->x58 == obj->x40 && obj->z5c == obj->z48)) {
                    obj->c60 = ax;
                    obj->c61 = az;
                    CheckDownGrid(obj);
                    if (obj->f26 != 1) {
                        obj->w6c = SetNowDownId_a2(ax, az, obj);
                        obj->w70 = SetNowDownId_i2(ax, az, obj);
                    } else {
                        obj->w6c = SetNowDownId_a(ax, az, -1);
                        obj->w70 = SetNowDownId_i2(ax, az, obj);
                    }
                    if ((obj->x58 - obj->x40 < 0 ? -(obj->x58 - obj->x40) : obj->x58 - obj->x40) > 0x4000 ||
                        (obj->z5c - obj->z48 < 0 ? -(obj->z5c - obj->z48) : obj->z5c - obj->z48) > 0x4000) {
                        if (checkCanMoveTo(obj) == -1) {
                            t        = obj->x58 - obj->x40;
                            obj->c62 = ax + (t == 0 ? 0 : (t < 0 ? -1 : 1));
                            t        = obj->z5c - obj->z48;
                            obj->c63 = az + (t == 0 ? 0 : (t < 0 ? -1 : 1));
                        } else {
                            obj->x58 = (ax << 14) - 0x4e000;
                            obj->z5c = (az << 14) - 0x4e000;
                        }
                    }
                    OneMovePartysIconInAreaMapByMapXY(obj);
                }
            } else if (obj->b25 && data_ov000_02051548->b8) {
                ax = obj->x40;
                az = obj->z48;
                ObjAZtoAreaAZ(&ax, &az);
                if (obj->c60 != ax || obj->c61 != az) {
                    if (obj->f26 != 1) {
                        obj->w6c = SetNowDownId_a2(ax, az, obj);
                        obj->w70 = SetNowDownId_i2(ax, az, obj);
                    } else {
                        obj->w6c = SetNowDownId_a(ax, az, -1);
                        obj->w70 = SetNowDownId_i2(ax, az, obj);
                    }
                }
            }
            if (!obj->bc15) {
                if (obj->f26 == 1 || obj->f26 == 5) {
                    obj->y44 = SetObjsY2forFly(obj);
                } else {
                    obj->y44 = SetObjsY2(obj);
                }
            }
            break;
    }
}
