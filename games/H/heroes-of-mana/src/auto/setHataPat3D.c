/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct P {
    u32 lo : 10;
    u32 t : 4;
    u32 hi : 18;
} P;
typedef struct Obj {
    u8 pad0[8];
    u32 w8;
    u8 pad[0x20];
    u16 side : 1;
    u16 h2c_rest : 15;
    u8 pad2[0x110 - 0x2e];
} Obj;
typedef struct PRec {
    P *p;
    u8 pad[0x10c];
} PRec;
typedef struct G {
    u8 pad[0x260];
    void *f260;
} G;

extern G *data_ov000_02051548;
typedef struct S16 {
    u32 w[4];
} S16;
extern Obj data_ov003_020b0cf0[];
extern PRec data_ov003_020b0ddc[];
extern u8 data_ov003_020abf40[][8];

void ObjAZtoAreaAZ(s32 *, s32 *);
s32 searchSamePosObjWithoutFloor(Obj *, s32, s32);
s32 checkCanSeeUnitByUser(Obj *);
s32 checkHookStatus(s32);
s32 CheckCanTargetting(Obj *);
s32 IsThereSomeChoice(void);
s32 DoSameRaceChoice(void);
void ChgIconsAnime_Aengine(void *, s32);

void setHataPat3D(s32 idx, s32 x, s32 z, ...) {
    P *p;
    s32 u;
    s32 k;
    s32 icon;
    Obj *o;
    s32 r;
    Obj *t;
    P *q;
    s32 v;

    if (data_ov000_02051548->f260 != 0) {
        ObjAZtoAreaAZ(&x, &z);
        o    = &data_ov003_020b0cf0[idx];
        icon = 0x20;
        u    = searchSamePosObjWithoutFloor(o, x, z);
        if (u != -1) {
            if (checkCanSeeUnitByUser(&data_ov003_020b0cf0[u]) == 0) {
                u = -1;
            }
        }
        if (u != -1) {
            t = &data_ov003_020b0cf0[u];
            k = (t->w8 << 5) >> 28;
            switch (k) {
                case 4:
                    if ((o->w8 << 2) >> 31) {
                        icon = 0x23;
                    } else {
                        r = checkHookStatus(u) & 1;
                        if (r == o->side) {
                            icon = 0x20;
                        } else {
                            icon = 0x21;
                        }
                    }
                    break;
                case 5:
                case 6:
                case 7:
                    p = data_ov003_020b0ddc[idx].p;
                    if (p != 0 && p->t == 7) {
                        icon = 0x22;
                    } else {
                        icon = 0x20;
                    }
                    break;
                default:
                    if (checkCanSeeUnitByUser(t) == 1) {
                        if ((t->side ^ o->side) & 1) {
                            if (CheckCanTargetting(t) != 0) {
                                if (IsThereSomeChoice() == 1) {
                                    if (DoSameRaceChoice() == 0) {
                                        icon = 0x21;
                                        goto done;
                                    }
                                }
                                icon = 0x21;
                                p    = data_ov003_020b0ddc[idx].p;
                                if (p != 0) {
                                    q = data_ov003_020b0ddc[u].p;
                                    if (q != 0) {
                                        v = data_ov003_020abf40[q->t][p->t];
                                        switch (v) {
                                            case 1:
                                                icon = 0x47;
                                                break;
                                            case 2:
                                                icon = 0x48;
                                                break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    break;
            }
        }
    done:
        ChgIconsAnime_Aengine(data_ov000_02051548->f260, icon);
    }
}
