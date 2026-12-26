/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 pad0 : 2;
    u32 nameid : 9;
    u32 rest : 21;
    u8 pad4[0xf - 4];
    s8 s0f;
    u16 h10;
    u16 h12;
    u16 h14;
} Unit;

typedef struct {
    u8 pad0[8];
    u32 pad8 : 10;
    u32 f10 : 4;
    u32 pad14 : 7;
    u32 f21 : 3;
    u32 rest : 8;
    u8 padc[32 - 12];
} Te;

typedef struct {
    u8 pad0[0xc];
    u32 w0c;
    u8 pad10[0x14 - 0x10];
} Tm;

typedef struct {
    u32 b0 : 1;
    u32 rest : 31;
    u32 pad4;
    u32 w8pad : 29;
    u32 b29 : 1;
    u32 w8rest : 2;
    u8 padc[0x2c - 0xc];
    u16 h2cpad : 1;
    u16 h2c1 : 1;
    u16 h2crest : 14;
    u8 pad2e[0xa8 - 0x2e];
    u16 ha8pad : 14;
    u16 ha8f : 2;
    u8 pad110[0x110 - 0xaa];
} Ent;

typedef struct {
    Unit *u;
    u8 pad4[0x110 - 4];
} EntU;

typedef struct {
    s32 w0;
    u8 pad4[0xb - 4];
    u8 b0b;
    u32 w0c;
    u8 pad10[0x3e - 0x10];
    u8 b3e;
    u8 pad3f[0x6c - 0x3f];
    void *w6c;
    u8 pad70[2];
    u16 s72;
} Obj;

typedef struct {
    u8 pad0[0x10];
    u32 pad10 : 18;
    u32 sel : 8;
    u32 rest10 : 6;
    u8 pad14[0x20 - 0x14];
    u32 pad20 : 15;
    u32 b15 : 1;
    u32 rest20 : 16;
    u8 pad24[0xd4 - 0x24];
    u32 pad_d4 : 17;
    u32 b17 : 1;
    u32 rest_d4 : 14;
    u8 padd8[0x12c - 0xd8];
    s32 w12c;
    u8 pad130[0x1a4 - 0x130];
    u32 w1a4;
    u8 pad1a8[0x1f0 - 0x1a8];
    Obj *w1f0;
    u8 pad1f4[0x434 - 0x1f4];
    u32 w434;
    u8 pad438[0x4d4 - 0x438];
    void *p4d4;
} Glob;

typedef struct {
    u8 pad0[0x300 + 0x58];
    u16 b0 : 1;
    u16 rest38 : 15;
} H;

typedef struct {
    u8 pad0[4];
    Te *p4;
    Tm *p8;
} Gt;

extern Glob *data_ov000_0204d468;
extern H *data_ov000_0204d470;
extern u8 *data_ov000_0204d46c;
extern Gt *data_02038538;
extern Ent data_ov003_020acb90[];
extern EntU data_ov003_020acc78[];
typedef struct {
    u32 w;
    u8 pad[0x110 - 4];
} EntW;
extern EntW data_ov003_020acc70[];
extern u8 data_ov003_020a6f08[];
extern u8 data_ov003_020a6f00[];
extern u8 data_ov003_020a6f2c[];

extern void DeleteUnitStatusParam(s32 p);
extern void EndMessageScreenForDS(s32 p);
extern void deleteUPDOWNIcon(void);
extern void InitMessageScreenForDS(s32 p);
extern void MessageFramePutWriteSub(s32 a, s32 p);
extern void SetCameraObject(Ent *e, s32 a);
extern void changePutModeP_Obj(Ent *e, s32 a);
extern void SelectUnitInAreaMap(void);
extern void ChangeSelObjIcon(void);
extern void deleteComObjByComno(void *o, s32 no);
extern void ReleaseKaoGraCommonSub(void *p);
extern s32 getNameString(s32 a, s32 b, s32 *out);
extern void PutStringByObj(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern void OS_FreeToHeap(s32 a, s32 b, s32 c);
extern s32 CanPutMagicIcon(Ent *e, void *q);
extern Obj *MagicIcomPut(void);
extern Obj *InShipIcomPut(void);
extern Obj *SetStatusIcon(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, void *h, s32 i, s32 j);
extern s32 GetHowManyCariSt(u32 v);
extern s32 GetNoCariStByJunban(u32 v, s32 r);
extern void changePatBySync(void);
extern void SetUpUnitSymbol(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void SetUnitConditionHpKazu(s32 v);
extern Obj *SetKazuByObj(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void SetNow3Dhata(u32 sel);
extern void deleteHataIcon(void);

void PutK_UNITstatus(s32 p) {
    s32 outv;
    s32 ret;
    s32 hp;
    Obj *o;
    Glob *g2;
    u32 t;
    DeleteUnitStatusParam(p);
    EndMessageScreenForDS(p);
    deleteUPDOWNIcon();
    *(volatile u32 *) 0x4000000 = (*(volatile u32 *) 0x4000000 & ~0xe000) | 0x2000;
    *(volatile u16 *) 0x4000040 = 0x80;
    *(volatile u16 *) 0x4000044 = 0xbf;
    *(volatile u16 *) 0x4000048 = (*(volatile u16 *) 0x4000048 & ~0x3f) | 0x3d;
    *(volatile u16 *) 0x400004a = (*(volatile u16 *) 0x400004a & ~0x3f) | 0x3f;
    InitMessageScreenForDS(p);
    MessageFramePutWriteSub(4, p);
    if (data_ov000_0204d468->b15) {
        data_ov000_0204d468->b15 = 0;
    } else {
        SetCameraObject(&data_ov003_020acb90[data_ov000_0204d468->sel], 1);
    }
    changePutModeP_Obj(&data_ov003_020acb90[data_ov000_0204d468->sel], 1);
    SelectUnitInAreaMap();
    ChangeSelObjIcon();
    deleteComObjByComno((u8 *) data_ov000_0204d468 + 0x38c + 0x400, 0xffb6);
    deleteComObjByComno((u8 *) data_ov000_0204d468 + 0x38c + 0x400, 0xffb7);
    deleteComObjByComno((u8 *) data_ov000_0204d468 + 0x38c + 0x400, 0xffb8);
    ReleaseKaoGraCommonSub(data_ov000_0204d468->p4d4);
    data_ov000_0204d468->p4d4 = 0;
    ret                       = getNameString(2, data_ov003_020acc78[data_ov000_0204d468->sel].u->nameid, &outv);
    data_ov000_0204d470->b0   = 1;
    PutStringByObj(ret, ret + outv, 0, 0x11c, 3, p, 1, 0, 0, 1, 0);
    data_ov000_0204d470->b0 = 0;
    if (ret != 0) {
        OS_FreeToHeap(0, -1, ret);
    }
    {
        u8 *q = *(u8 **) &data_ov000_0204d46c + p * 0x4b0 + 0x500;
        hp    = *(u16 *) (q + 0x6c);
        if (CanPutMagicIcon(&data_ov003_020acb90[data_ov000_0204d468->sel], q) == 1) {
            o = MagicIcomPut();
            o->w0c |= 0x1000000;
            o->w0 += 0x40;
        }
    }
    {
        Ent *e = &data_ov003_020acb90[data_ov000_0204d468->sel];
        if (e->b29 && e->h2c1 && e->ha8f == 2) {
            o = InShipIcomPut();
            o->w0c |= 0x1000000;
            o->w0 += 0x40;
        }
    }
    {
        u8 v = data_ov003_020a6f08[data_02038538->p4[data_ov003_020acc78[data_ov000_0204d468->sel].u->nameid].f10];
        if (v != 0) {
            o = SetStatusIcon(0xffb8, v, 0x106, 0x19, hp, 0, 0, (u8 *) data_ov000_0204d468 + 0x38c + 0x400,
                              data_ov000_0204d468->w12c, p);
            o->w0c |= 0x1000000;
            o->b3e |= 0x80;
        }
    }
    o = SetStatusIcon(0xffb8,
                      data_ov003_020a6f00[data_02038538->p4[data_ov003_020acc78[data_ov000_0204d468->sel].u->nameid].f21],
                      0x106, 0x29, hp, 0, 0, (u8 *) data_ov000_0204d468 + 0x38c + 0x400, data_ov000_0204d468->w12c, p);
    o->w0c |= 0x1000000;
    o->b3e |= 0x80;
    if (data_ov003_020acc70[data_ov000_0204d468->sel].w & 0x7fff) {
        Glob *g;
        s32 n = GetHowManyCariSt(data_ov003_020acc70[data_ov000_0204d468->sel].w & 0xffff);
        s32 rem;
        g   = data_ov000_0204d468;
        rem = (g->w1a4 >> 5) % n;
        ret = GetNoCariStByJunban(data_ov003_020acc70[g->sel].w & 0xffff, rem);
        o = SetStatusIcon(0xffb8, data_ov003_020a6f2c[ret], 0x128, 0x14, hp, 0, 0, (u8 *) data_ov000_0204d468 + 0x38c + 0x400,
                          data_ov000_0204d468->w12c, p);
        o->w0c = (o->w0c & ~0x3e0) | 0x1e0;
        o->w6c = (void *) changePatBySync;
        o->s72 = data_ov000_0204d468->sel;
        o->w0c |= 0x1000000;
        o->b3e |= 0x80;
    }
    o = SetStatusIcon(0xffb8, 0, 0x100, 0x38, hp, 0, 0, (u8 *) data_ov000_0204d468 + 0x38c + 0x400, data_ov000_0204d468->w12c,
                      p);
    o->w0c |= 0x1000000;
    o->b3e |= 0x80;
    o = SetStatusIcon(0xffb8, 1, 0x100, 0x48, hp, 0, 0, (u8 *) data_ov000_0204d468 + 0x38c + 0x400, data_ov000_0204d468->w12c,
                      p);
    o->w0c |= 0x1000000;
    o->b3e |= 0x80;
    SetUpUnitSymbol(0xffb8, 0x129, 0x32, p, data_ov003_020acc78[data_ov000_0204d468->sel].u->nameid, 0, 0);
    SetUnitConditionHpKazu(data_ov003_020acc78[data_ov000_0204d468->sel].u->h10);
    {
        Unit *u = data_ov003_020acc78[data_ov000_0204d468->sel].u;
        o       = SetKazuByObj(u->s0f + (data_02038538->p8[u->h14].w0c >> 23), 0x130, 0x4a, 0, 0, 0, p, 0);
    }
    o->b0b |= 0x80;
    data_ov000_0204d468->w1f0 = o;
    g2                        = data_ov000_0204d468;
    t                         = g2->sel;
    if (data_ov003_020acb90[t].b29 == 0 || g2->b17 == 0) {
        SetNow3Dhata(t);
    } else {
        deleteHataIcon();
        data_ov000_0204d468->w434 &= ~3;
    }
}
