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
    u8 p0[4];
    Tbl *tbl;
    u8 p8[0x24 - 8];
    Unit *units;
} G;

typedef struct {
    u8 p0[0x10];
    u32 r10_0 : 26;
    u32 b26 : 1;
    u32 r10_27 : 1;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 r10_30 : 2;
} GW;

typedef struct {
    u32 w0;
    u32 r0 : 8;
    u32 own : 8;
    u32 r16 : 15;
    u32 b31 : 1;
    u32 r8_0 : 13;
    u32 b13 : 1;
    u32 f14 : 4;
    u32 f18 : 4;
    u32 b22 : 1;
    u32 b23 : 1;
    u32 r8_24 : 8;
    u8 pc[0x14 - 0xc];
    u16 waza[2];
} Sub;

typedef struct {
    u8 p0[0xc];
    u32 r0 : 5;
    u32 f5 : 5;
    u32 r10 : 22;
} Spr;

typedef struct {
    u32 r0 : 18;
    u32 lv : 3;
    u32 r21 : 11;
} Lv;

typedef struct {
    u32 b0 : 1;
    u32 r1 : 5;
    u32 b6 : 1;
    u32 r7 : 1;
    u32 dir : 3;
    u32 r11 : 3;
    u32 act : 8;
    u32 b22 : 1;
    u32 b23 : 1;
    u32 b24 : 1;
    u32 b25 : 1;
    u32 f26 : 3;
    u32 b29 : 1;
    u32 b30 : 1;
    u32 b31 : 1;
    u32 r4_0 : 6;
    u32 f4_6 : 3;
    u32 r4_9 : 23;
    u32 r8_0 : 23;
    u32 kuni : 4;
    u32 f27 : 2;
    u32 b8_29 : 1;
    u32 r8_30 : 2;
    u32 rc_0 : 14;
    u32 bc14 : 1;
    u32 bc15 : 1;
    u32 rc_16 : 10;
    u32 bc26 : 1;
    u32 rc_27 : 5;
    u8 p10[0x18 - 0x10];
    s16 h18;
    u8 p1a[0x2e - 0x1a];
    s16 h2e;
    u8 p30[0x38 - 0x30];
    u8 c38;
    u8 c39;
    u8 c3a;
    u8 p3b;
    s32 w3c;
    s32 x40;
    s32 y44;
    s32 z48;
    s32 w4c;
    s32 w50;
    s16 h54;
    u8 p56[0x60 - 0x56];
    s8 c60;
    s8 c61;
    u8 p62[0x7c - 0x62];
    Spr *spr;
    u8 p80[0x9c - 0x80];
    s16 h9c;
    u8 p9e[0xca - 0x9e];
    u16 hca;
    u8 pcc[0xd8 - 0xcc];
    u16 unitno;
    u8 pda[0xe8 - 0xda];
    Sub *unit;
    Lv *lvp;
    u8 pf0[0xf4 - 0xf0];
    s16 hf4;
    u8 pf6[0x110 - 0xf6];
} Obj;

s32 CanChangeAction(Obj *);
void ChangeObjPicture(Obj *, s32);
void ChgObjAnimeDirect(Obj *, s32);
s32 FX_Atan2Idx(s32, s32);
Obj *Get_aONEOBJadrsByCharno(s32);
void ReleaseObjWorkOne(Obj *);
void ScriptAlphaNormal(Obj *, s32);
void ScriptAlphaToDis(Obj *, s32, s32);
void SetActionToATTACK(Obj *);
void SetConsiderFromData(Obj *, s32, s32, s32);
void SetObjActionToNONE(Obj *);
void SetOrderUnit(Obj *);
void SetShipXYZandRot(Obj *);
void SetTrsObjCommand(s32, s32, s32, s32);
void SetUnitBaseNo(Obj *, s32);
void SetUnitStatus(Obj *, s32);
void SetUnitXZposition(Obj *, s32, s32);
void SetUseWaza(Obj *, s32, s32);
void changeAnimationObj(Obj *, s32, s32);
void objSetDistance(Obj *, s32, s32);
void releaseUnitIconWorkOne(Obj *);
void Units_RemoveUnit(s32, s32);
void checkUnitKazuInShip(s32);

extern Obj data_ov003_020b0cf0[];
extern GW *data_ov000_02051548;
extern G *data_0203673c;

void ObjSet(s32 charno, s32 cmd, s32 p1, s32 p2) {
    Obj *o;
    s32 i;

    if (cmd == 5) {
        o = data_ov003_020b0cf0;
        for (i = 0; i < 0x42; i++, o++) {
            if (o->b0 && ((o->unit != NULL && !o->unit->b23) || (o->unit != NULL && o->unit->b13)) && o->kuni < 4 &&
                CanChangeAction(o) == 1 && o->act != 10 && o->act != 9) {
                SetObjActionToNONE(o);
                o->b29 = 0;
                if (!o->b8_29 && !o->b23 && o->unit != NULL && !o->unit->b23) {
                    changeAnimationObj(o, 0, o->dir);
                }
            }
        }
        return;
    }
    o = Get_aONEOBJadrsByCharno(charno);
    if (o == NULL) {
        return;
    }
    switch (cmd) {
        case 39:
            SetUnitStatus(o, p1);
            break;
        case 36:
            ScriptAlphaToDis(o, p1, p2);
            break;
        case 37:
            ScriptAlphaNormal(o, p2);
            break;
        case 38:
            o->f4_6 = p1;
            break;
        case 22:
            o->bc26 = 1;
        case 0:
            data_ov000_02051548->b26 = 1;
            objSetDistance(o, p1, p2);
            break;
        case 23:
            o->b25 = 1;
            objSetDistance(o, p1 + o->c60, p2 + o->c61);
            break;
        case 34:
            if (o->b0 && ((o->unit != NULL && !o->unit->b23) || (o->unit != NULL && o->unit->b13)) && o->kuni < 4 &&
                CanChangeAction(o) == 1 && o->act != 10 && o->act != 9) {
                SetObjActionToNONE(o);
                o->b29 = 0;
                if (!o->b8_29 && !o->b23 && o->unit != NULL && !o->unit->b23) {
                    changeAnimationObj(o, 0, o->dir);
                    SetConsiderFromData(o, 0, 0, 0);
                    SetOrderUnit(o);
                }
            }
            break;
        case 1:
            o->h9c = p1;
            break;
        case 2:
            if (o->lvp != NULL) {
                o->h9c = o->lvp->lv * 50;
            }
            break;
        case 3:
            if (p1 & 0x8000) {
                Obj *t = Get_aONEOBJadrsByCharno(p1 & ~0x8000);
                if (t != NULL) {
                    o->dir = FX_Atan2Idx(-(t->x40 - o->x40) >> 12, (t->z48 - o->z48) >> 12) >> 13;
                    SetObjActionToNONE(o);
                }
            } else {
                o->dir = p1;
            }
            changeAnimationObj(o, o->c39, o->dir);
            break;
        case 4:
            SetObjActionToNONE(o);
            changeAnimationObj(o, 0, o->dir);
            break;
        case 35:
            SetUnitBaseNo(o, p1);
            break;
        case 6:
            if (o->hca != p1) {
                ChangeObjPicture(o, p1);
            }
            break;
        case 7:
            SetUnitXZposition(o, p1, p2);
            break;
        case 8:
            SetUnitXZposition(o, p1, o->c61);
            break;
        case 9:
            SetUnitXZposition(o, o->c60, p1);
            break;
        case 10:
            o->f26 = p1;
            break;
        case 11:
            o->b25 = 1;
            objSetDistance(o, p1, o->c61);
            break;
        case 12:
            o->b25 = 1;
            objSetDistance(o, o->c60, p1);
            break;
        case 13:
            o->y44 = (p1 << 14) / 10;
            break;
        case 14:
            o->c39 = p1;
            changeAnimationObj(o, o->c39, o->dir);
            if (p2 == 0) {
                o->b31 = 1;
            }
            o->act = 6;
            o->w3c = 0;
            o->h2e = 1;
            break;
        case 32:
            o->hf4 = p1;
            ChgObjAnimeDirect(o, p1);
            if (p2 == 0) {
                o->b31 = 1;
            }
            o->f27 = 1;
            o->act = 19;
            o->w3c = 0;
            o->h2e = 1;
            break;
        case 15:
            o->b24 = 1;
            break;
        case 16:
            o->b24 = 0;
            break;
        case 17:
            o->bc14 = 1;
            o->w50  = p1;
            o->h54  = p2;
            break;
        case 18:
            o->bc15 = 1;
            break;
        case 19:
            o->bc15 = 0;
            break;
        case 20:
            if (o->unit != NULL) {
                if (p1 == 0) {
                    o->unit->b13 = 1;
                } else {
                    o->unit->b13 = 0;
                }
            }
            break;
        case 21:
            if (o->b0) {
                if (p1 == 0) {
                    u16 no;
                    Unit *un;
                    releaseUnitIconWorkOne(o);
                    no = o->unitno;
                    un = &data_0203673c->units[no];
                    if (data_0203673c->tbl[un->f2].f10 != 5) {
                        if (data_ov000_02051548->b29 && data_ov000_02051548->b28) {
                            SetTrsObjCommand(5, o->kuni, no, 0);
                        } else {
                            if (data_ov000_02051548->b29 && !data_ov000_02051548->b28) {
                                un->f25 = 15;
                            }
                            Units_RemoveUnit(o->kuni, o->unitno);
                            checkUnitKazuInShip(o->kuni);
                        }
                    } else {
                        if (data_ov000_02051548->b29 && data_ov000_02051548->b28) {
                            SetTrsObjCommand(6, no, 0, 0);
                        } else {
                            un->b5                              = 1;
                            data_0203673c->units[o->unitno].c29 = -1;
                        }
                    }
                    ReleaseObjWorkOne(o);
                    o->b0 = 0;
                } else {
                    o->act = 8;
                    o->h2e = 4;
                    o->w3c = 0;
                }
            }
            break;
        case 24:
            if (o->unit != NULL) {
                o->unit->own = p1;
                o->unit->b31 = 0;
            }
            break;
        case 25:
            if (o->unit != NULL) {
                o->unit->own = p1;
                o->unit->b31 = 1;
            }
            break;
        case 26:
            o->b22 = p1;
            break;
        case 27:
            o->b23 = p1;
            break;
        case 28:
            if (o->unit != NULL) {
                o->unit->f14 = p1;
                o->unit->f18 = p2;
                o->unit->b22 = (p2 & 0x100) ? 1 : 0;
            }
            break;
        case 29:
            if (o->unit != NULL) {
                o->unit->waza[0] = p1;
            }
            break;
        case 30:
            if (o->unit != NULL) {
                o->unit->waza[1] = p1;
            }
            break;
        case 31:
            if (o->unit != NULL) {
                Obj *t = Get_aONEOBJadrsByCharno(p2);
                if (t != NULL) {
                    o->c3a = t->c38;
                    SetUseWaza(o, p1, o->unit->waza[p1]);
                    o->h18 = 0;
                    SetActionToATTACK(o);
                }
            }
            break;
        case 33:
            if (o->spr != NULL) {
                switch (p1) {
                    case 1:
                        o->spr->f5 = 13;
                        break;
                    case 0:
                        o->spr->f5 = 14;
                        break;
                    case 2:
                        o->spr->f5 = 12;
                        break;
                }
            }
            break;
    }
    SetShipXYZandRot(o);
}
