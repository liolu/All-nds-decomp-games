/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 b0 : 5;
    u32 kuni : 3;
    u32 b8 : 1;
    u32 f9 : 3;
    u32 f12 : 10;
    u32 f22 : 10;
    u8 type;
    u8 p5;
    s8 x;
    s8 y;
    u8 lv;
    u8 c9[3];
    u8 c;
    u8 d;
    u8 e;
} Info;

typedef struct {
    u32 b0 : 2;
    u32 idx : 9;
    u32 f11 : 8;
    u32 r19 : 13;
    u32 kuni : 4;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 b6 : 2;
    u32 f8 : 8;
    u32 r16 : 15;
    u32 b31 : 1;
    u32 r0_8 : 23;
    u32 b23 : 1;
    u32 r24 : 8;
    u8 cc[3];
    u8 p0f[5];
    s16 s14;
    s16 s16;
    u8 rest[0x34 - 0x18];
} Unit;

typedef struct {
    u32 w0;
    u32 w4;
    u32 b0 : 1;
    u32 r1 : 23;
    u32 top : 8;
    u8 rest[0x20 - 0xc];
} Tbl;

typedef struct {
    u8 p0[4];
    Tbl *tbl;
    u8 p8[0x20 - 8];
    s32 count;
    Unit *units;
    u8 *arr28;
} G;

typedef struct {
    u32 r0 : 6;
    u32 f6 : 3;
    u32 r9 : 23;
} GD0;

typedef struct {
    u8 p0[0x20];
    u32 r0 : 16;
    u32 b16 : 1;
    u32 r17 : 15;
    u32 q0 : 8;
    u32 b8 : 1;
    u32 q9 : 23;
    u8 p28[0xd0 - 0x28];
    GD0 d0;
} GW;

typedef struct {
    u32 r0 : 22;
    u32 f22 : 5;
    u32 r27 : 5;
    u8 p4[6];
    s16 sa;
} Mdl;

typedef struct {
    u32 r0 : 1;
    u32 f1 : 9;
    u32 r10 : 22;
} EC;

typedef struct {
    u32 r0 : 14;
    u32 f14 : 8;
    u32 r22 : 10;
    u32 q0 : 15;
    u32 f15 : 5;
    u32 b20 : 1;
    u32 q21 : 11;
    u32 s0 : 29;
    u32 b29 : 1;
    u32 s30 : 2;
    u8 p0c[0xa0 - 0xc];
    void *a0;
    void *a4;
    u16 h0 : 14;
    u16 h14 : 2;
    u8 aa : 7;
    u8 aa7 : 1;
    u8 pab;
    Mdl *ac;
    u8 pb0[0xec - 0xb0];
    EC *ec;
    u8 pf0[0x110 - 0xf0];
} Obj;

typedef struct {
    u32 f0 : 3;
    u32 f3 : 8;
    u32 b11 : 1;
    u32 r12 : 20;
    s32 x;
    s32 y;
    s32 d;
    s32 e;
} FlyPrm;

typedef struct {
    s8 x;
    s8 y;
    u8 a;
    u8 b;
    u32 f0 : 4;
    u32 r4 : 5;
    u32 f9 : 3;
    u32 b12 : 1;
    u32 r13 : 11;
    u32 f24 : 8;
} ObjPrm;

extern G *data_0203673c;
extern GW *data_ov000_02051548;
extern Obj data_ov003_020b0cf0[];

s32 Units_FindByTagId(s32);
s32 Units_CreateUnit(s32, s32, s32);
s32 Kuni_AddUnitToRoster(void *, s32);
s32 Kuni_FindUnitSlot(s32, s32);
void ChangeKuniNoForUnit(s32, s32);
void Units_RecalcEquipStats(Unit *, s32);
s32 GetEmptyObjWork(void);
s32 SetUpOneFlyShip(s32, Obj *, FlyPrm *, s32);
void *SetHikusenMdl(s32);
void *SetHikusenChainMdl(void);
void *SetHikusenAnchorMdl(s32);
void OS_Terminate(void);
s32 CheckHookUnderShip(Obj *);
s32 SetUpOneObjByFirstPosByCntUnit(s32, Obj *, ObjPrm *, s32, s32);
s32 SetUpOneMapObjByFirstPos(s32, Obj *, ObjPrm *, s32, s32, s32);

s32 AppearOneUnit(Info *info, s32 charno) {
    ObjPrm op;
    FlyPrm fp;
    s32 id;
    s32 i;
    s32 n;
    Obj *obj;
    u8 v;

    id = Units_FindByTagId(charno);
    if (id == -1) {
        if ((info->type < data_0203673c->count || info->type == 0x3c) && info->kuni == 0 &&
            (u32) (data_ov000_02051548->d0.f6 - 1) <= 1) {
            return 0;
        }
        id = Units_CreateUnit(info->type, charno, info->kuni);
        if (id == 0xffff) {
            return 0;
        }
        if (info->kuni < 4 && Kuni_AddUnitToRoster(data_0203673c->arr28 + info->kuni * 0x2d0, id) == -1) {
            return 0;
        }
    } else {
        if ((info->type < data_0203673c->count || info->type == 0x3c) && info->kuni == 0 && data_ov000_02051548->d0.f6 == 2 &&
            data_0203673c->units[id].b5 == 1) {
            return 0;
        }
        if (info->kuni != data_0203673c->units[id].kuni) {
            ChangeKuniNoForUnit(charno, info->kuni);
        }
    }
    if (info->kuni < 4) {
        data_0203673c->units[id].b31 = 0;
        data_0203673c->units[id].f8  = data_0203673c->tbl[data_0203673c->units[id].idx].top;
        data_0203673c->units[id].b23 = 0;
        data_0203673c->units[id].f11 = 0;
        v                            = info->lv;
        if (v != 0) {
            if (v >= 100) {
                data_0203673c->units[id].f8  = v - 100;
                data_0203673c->units[id].b31 = 1;
            } else {
                data_0203673c->units[id].f8  = v;
                data_0203673c->units[id].b31 = 0;
            }
        }
        for (i = 0; i < 3; i++) {
            if (info->c9[i] != 0) {
                data_0203673c->units[id].cc[i] = info->c9[i];
            }
        }
        if (info->f12 != 0) {
            data_0203673c->units[id].s14 = info->f12;
        }
        if (info->f22 != 0) {
            data_0203673c->units[id].s16 = info->f22;
        }
        Units_RecalcEquipStats(&data_0203673c->units[id], 1);
    }
    n = GetEmptyObjWork();
    if (n == -1) {
        return 0;
    }
    obj = &data_ov003_020b0cf0[n];
    if (data_0203673c->tbl[info->type].b0) {
        fp.f0  = info->f9;
        fp.f3  = info->c;
        fp.d   = info->d;
        fp.e   = info->e;
        fp.x   = (info->x << 14) - 0x4e000;
        fp.y   = (info->y << 14) - 0x4e000;
        fp.b11 = 0;
        if (SetUpOneFlyShip(n, obj, &fp, info->kuni) == 0) {
            return 0;
        }
        obj->ac = (Mdl *) SetHikusenMdl(obj->ec->f1);
        obj->a0 = SetHikusenChainMdl();
        obj->a4 = SetHikusenAnchorMdl(0);
        if (obj->ac == 0 || obj->a0 == 0 || obj->a4 == 0) {
            OS_Terminate();
        }
        if (CheckHookUnderShip(obj) == 1 && obj->h14 != 2) {
            obj->aa = 0x5a;
        }
    } else {
        switch (info->kuni) {
            case 4:
            case 5:
            case 6:
            case 7:
                op.f0  = info->kuni;
                op.x   = info->x;
                op.y   = info->y;
                op.f9  = info->f9;
                op.a   = info->f12;
                op.b12 = 0;
                if (SetUpOneMapObjByFirstPos(n, obj, &op, op.f0 + 2, id, info->f12) == 0) {
                    return 0;
                }
                break;
            default:
                op.f0  = info->kuni;
                op.x   = info->x;
                op.y   = info->y;
                op.f9  = info->f9;
                op.f24 = info->c;
                op.a   = info->d;
                op.b   = info->e;
                op.b12 = 0;
                if (SetUpOneObjByFirstPosByCntUnit(n, obj, &op, 0, Kuni_FindUnitSlot(info->kuni, id)) == 0) {
                    return 0;
                }
                break;
        }
    }
    if (data_ov000_02051548->b8) {
        obj->f14 = 0;
    }
    if (data_ov000_02051548->b16) {
        obj->b20 = 0;
        obj->f15 = 1;
        if (obj->b29) {
            obj->ac->sa  = 1;
            obj->ac->f22 = obj->f15;
        }
    }
    return 1;
}
