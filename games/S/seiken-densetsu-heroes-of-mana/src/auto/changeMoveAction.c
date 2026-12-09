/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 w4pre : 5;
    u32 f5 : 1;
    u32 w4post : 26;
} P4;

typedef struct {
    u8 pad0[4];
    u32 w4pre : 5;
    u32 f5 : 1;
    u32 w4post : 26;
    u8 pad8[0xe];
    u16 h16;
} Pd;

typedef struct {
    u32 a : 14;
    u32 act : 8;
    u32 d : 1;
    u32 fB : 1;
    u32 e : 1;
    u32 fA : 1;
    u32 f26 : 3;
    u32 r29 : 3;
} W0;

typedef struct {
    u32 a0 : 8;
    u32 anim : 3;
    u32 c : 3;
    u32 act : 8;
    u32 d : 1;
    u32 fB : 1;
    u32 e : 1;
    u32 fA : 1;
    u32 f26 : 3;
    u32 r29 : 3;
    u32 w4;
    u32 a8 : 23;
    u32 kind : 4;
    u32 a8r : 5;
    u8 padc[0xc];
    u16 h18;
    u8 pad1a[0x14];
    u16 timer;
    u8 pad30[0xc];
    s32 state;
    s32 w40;
    u8 pad44[4];
    s32 w48;
    u8 pad4c[0x14];
    s8 s60;
    s8 s61;
    s8 s62;
    s8 s63;
    u8 pad64[2];
    s8 s66;
    s8 s67;
    u8 pad68[0x60];
    u16 hc8;
    u8 padca[2];
    u8 bcc;
    u8 padcd[0x1b];
    Pd *e8;
} U;

typedef struct {
    u8 pad0[0x10];
    u32 g10a : 6;
    u32 f6 : 4;
    u32 g10b : 16;
    u32 f26 : 1;
    u32 g10c : 1;
    u32 f28 : 1;
    u32 f29 : 1;
    u32 g10d : 2;
    u32 w14a : 8;
    u32 tsel : 4;
    u32 w14b : 3;
    u32 f15 : 5;
    u32 w14c : 12;
    u32 w18a : 9;
    u32 f9 : 8;
    u32 w18b : 15;
    u32 w1c;
    u32 w20;
} G;

typedef struct {
    u32 a : 5;
    u32 b : 3;
    u32 c : 8;
    u32 d : 16;
} T;

extern G *data_ov000_0204d468;
s32 CheckGundanGetOutFinish(s32);
void SetUD_ST_paras(void *, s32);
void SetTrsDataForEtc(void *, s32);
s32 CheckDamageGet(U *);
void SetUseWaza(U *, s32, s32);
void SetActionToATTACK(U *);
s32 CheckShipMoveTiming(U *);
void ObjAZtoAreaAZ(s32 *, s32 *);
void CheckDownGrid(U *);
void SetObjActionToNONE(U *);
void checkEndOrderPos(U *);
void objSetDistanceForFly(U *, s32, s32);
s32 GetRnd(void);
s32 objSetDistance(U *, s32, s32);
void changeAnimationObj(U *, s32, s32);

void changeMoveAction(U *u) {
    s32 sp8;
    s32 sp4;
    T t;
    if (u->fA) {
        u->fA = 0;
        if (CheckGundanGetOutFinish(u->kind) == 1) {
            u->e8->f5 = 0;
            if (data_ov000_0204d468->f29 && !data_ov000_0204d468->f28) {
                SetUD_ST_paras((u8 *) u->e8 + 4, 4);
            }
            if (data_ov000_0204d468->tsel == u->kind) {
                if (data_ov000_0204d468->f6 == 0) {
                    if (data_ov000_0204d468->f9 == 2) {
                        data_ov000_0204d468->w20 |= 0x8000;
                        data_ov000_0204d468->f15 = 3;
                    } else {
                        data_ov000_0204d468->f15 = 2;
                    }
                }
            } else if (data_ov000_0204d468->f29 && !data_ov000_0204d468->f28 && u->kind == 1) {
                t.a = 8;
                t.b = 4;
                t.c = 0;
                SetTrsDataForEtc(&t, 4);
            }
        }
    }
    if (CheckDamageGet(u) != 1) {
        switch (u->state) {
            case 5:
                u->act   = 5;
                u->timer = 0x78;
                u->state = 0;
                break;
            case 2:
                if (u->bcc == 7 && u->h18 == 0) {
                    SetUseWaza(u, 1, u->e8->h16);
                }
                SetActionToATTACK(u);
                break;
            case 3:
                if (CheckShipMoveTiming(u) == 0) {
                    u->act   = 5;
                    u->timer = 0x3c;
                } else {
                    sp8 = u->w40;
                    sp4 = u->w48;
                    ObjAZtoAreaAZ(&sp8, &sp4);
                    u->s60 = sp8;
                    u->s61 = sp4;
                    CheckDownGrid(u);
                    if (u->s60 == u->s66 && u->s61 == u->s67) {
                        u->state = 0;
                        u->s62   = u->s60;
                        u->s63   = u->s61;
                        SetObjActionToNONE(u);
                        checkEndOrderPos(u);
                    } else if (u->f26 == 1) {
                        objSetDistanceForFly(u, u->s66, u->s67);
                    } else {
                        if ((GetRnd() & 3) == 1) {
                            data_ov000_0204d468->f26 = 1;
                        } else {
                            data_ov000_0204d468->f26 = 0;
                        }
                        if (objSetDistance(u, u->s66, u->s67) != 1) {
                            changeAnimationObj(u, 0, u->anim);
                            u->act   = 5;
                            u->timer = (GetRnd() & 0x1f) + 0x3c;
                            u->state = 3;
                            u->hc8   = 0;
                        }
                    }
                }
                break;
            case 0:
            case 1:
            case 4:
            default:
                if (!u->fB && u->kind < 4) {
                    changeAnimationObj(u, 0, u->anim);
                }
                SetObjActionToNONE(u);
                u->state = 0;
                break;
        }
    }
}
