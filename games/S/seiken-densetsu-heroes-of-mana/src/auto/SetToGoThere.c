/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Obj {
    u32 b0 : 8;
    u32 anim : 3;
    u32 b1 : 3;
    u32 act : 8;
    u32 b2 : 10;
    u8 pad4[4];
    u32 b8a : 29;
    u32 hasShip : 1;
    u32 b8b : 2;
    u8 pad0c[0x22];
    s16 wait;
    u8 pad30[0xc];
    s32 f3c;
    u8 pad40[0x20];
    s8 px;
    s8 py;
    u8 pad62[0x46];
    u16 ax : 7;
    u16 ay : 7;
    u16 az : 2;
    u8 bz : 7;
    u8 bzh : 1;
    u8 pada;
    u8 padb[0x1c];
    s16 f_c8;
    u8 pad_ca[2];
    u8 cc;
    u8 pad_cd[0x1f];
    u32 *sub;
} Obj;

typedef struct Ent {
    u32 e0;
    u32 e4;
    u32 pad8 : 23;
    u32 kind : 4;
    u32 pade : 5;
    u8 rest[0x104];
} Ent;

typedef struct Glob {
    u8 p[0x10];
    u32 flags;
} Glob;

extern Ent data_ov003_020acb90[];
extern Glob *data_ov000_0204d468;
s32 GetRnd(void);
s32 GetUnitNoFromConsider(Obj *, void *);
void SetObjActionToNONE(Obj *);
void SetObjIdling(Obj *);
void SetShipAnchor(Obj *);
void changeAnimationObj(Obj *, s32, u32);
s32 checkHookStatus(s32);
s32 objSetDistance(Obj *, s32, s32);
s32 searchSamePosObj(Obj *, s32, s32);
s32 setBlankPos(Obj *, s32 *, s32 *, s32, s32);

s32 SetToGoThere(Obj *o, s32 x, s32 y) {
    s32 idx;
    s32 d;
    s32 px;
    s32 py;
    if (x == o->px && y == o->py) {
        changeAnimationObj(o, 0, o->anim);
        SetObjActionToNONE(o);
        return 1;
    }
    d = o->px - x;
    if (d < 0) {
        d = -d;
    }
    if (d < 3) {
        d = o->py - y;
        if (d < 0) {
            d = -d;
        }
        if (d < 3) {
            idx = searchSamePosObj(o, x, y);
            if (idx != -1) {
                if (o->hasShip == 0 && data_ov003_020acb90[idx].kind == 4) {
                    if (checkHookStatus(idx) == -1) {
                        idx = -1;
                    }
                }
                if (o->cc == 1 || idx != GetUnitNoFromConsider(o, &o->cc)) {
                    if (o->sub == 0 || ((*o->sub << 18) >> 28) != 7 || data_ov003_020acb90[idx].kind < 4) {
                        px = x;
                        py = y;
                        if (o->hasShip != 0 && data_ov003_020acb90[idx].kind == 4) {
                            o->bz = 0;
                            o->ax = x;
                            o->ay = y;
                            SetShipAnchor(o);
                            return 1;
                        }
                        if (setBlankPos(o, &px, &py, x, y) == 0) {
                            o->act  = 5;
                            o->wait = (GetRnd() & 0x1f) + 0x3c;
                            o->f3c  = 0;
                            o->f_c8 = 0;
                            return 0;
                        }
                        x = px;
                        y = py;
                    }
                }
            }
        }
    }
    if ((GetRnd() & 2) == 0) {
        data_ov000_0204d468->flags &= ~0x4000000;
    } else {
        data_ov000_0204d468->flags |= 0x4000000;
    }
    if (objSetDistance(o, x, y) != 1) {
        SetObjIdling(o);
    }
    return 0;
}
