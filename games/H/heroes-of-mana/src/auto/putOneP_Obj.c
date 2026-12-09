/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 r0 : 11;
    u32 col : 8;
    u32 r19 : 13;
} Unit;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    u32 r0 : 3;
    u32 f3 : 3;
    u32 r6 : 26;
    u32 b4_0 : 1;
    u32 r4_1 : 1;
    u32 pal : 4;
    u32 r4_6 : 3;
    u32 b9 : 1;
    u32 r4_10 : 22;
    u8 p8[4];
    u32 rc_0 : 11;
    u32 tc : 2;
    u32 rc_13 : 14;
    u32 c27 : 3;
    u32 rc_30 : 2;
    u8 p10[0x40 - 0x10];
    s32 x40;
    s32 y44;
    s32 z48;
    s32 w4c;
    u8 p50[0x74 - 0x50];
    s16 h74;
    s16 h76;
    s32 w78;
    u8 p7c[0x88 - 0x7c];
    u16 h88;
    u16 h8a;
    s16 h8c;
    s16 h8e;
    u8 p90[0x98 - 0x90];
    s16 h98;
    s16 h9a;
    u8 p9c[0xb4 - 0x9c];
    s32 tex;
    s32 texb8;
    u32 pltt;
    u8 pc0[0xe8 - 0xc0];
    Unit *unit;
    u8 pec[0xfe - 0xec];
    u16 hfe;
    u16 h100;
    u16 h102;
    u16 h104;
    s16 h106;
    s16 h108;
    u8 p10a[2];
    s32 w10c;
} Obj;

typedef struct {
    u8 p0[0x24];
    u32 r24 : 8;
    u32 b8 : 1;
    u32 r24_9 : 23;
    u8 p28[0x1a4 - 0x28];
    s32 w1a4;
    u8 p1a8[0x3b8 - 0x1a8];
    s32 w3b8;
} GW;

typedef struct {
    u8 p0[0x14c];
    u32 w14c;
} W4c;

extern GW *data_ov000_02051548;
extern W4c *data_ov000_0205154c;
extern u16 data_ov003_020a7c70[];
extern s32 data_ov003_020a7ba0[];

void ReleaseTexBefore(s32);
u32 GetObjAlpha(Obj *);
void objZahyou2ScreenZahyou(Vec *);
void AddPutOrder(Obj *);
void Set_TrsRotScale_forOBJ(Obj *);
void Set3DDefaultMaterial(s32, s32);
s32 GetType_TexSizeT(s32);
s32 GetType_TexSizeS(s32);
void MakeTexCoord(s32, Obj *);

static inline void PutVtx(Obj *obj, s32 s, s32 t) {
    u32 w;
    u32 h;
    s16 x;
    s16 y;

    w                           = (u32) obj->h88 >> 1;
    h                           = (u32) obj->h8a >> 1;
    x                           = w * (s << 9) + (obj->h8c << 9) / 2;
    y                           = h * (t << 9) + (obj->h8e * 0x232) / 2;
    *(volatile u32 *) 0x400048c = (u16) x;
    *(volatile u32 *) 0x400048c = (u16) y;
}

void putOneP_Obj(Obj *obj) {
    u32 alpha;
    Vec v;
    s32 t;
    u32 tex;
    s32 s;

    if (obj->w10c != 0) {
        obj->h98  = obj->hfe;
        obj->h9a  = obj->h100;
        obj->h88  = obj->h102;
        obj->h8a  = obj->h104;
        obj->h8c  = obj->h106;
        obj->h8e  = obj->h108;
        obj->w10c = 0;
        ReleaseTexBefore(obj->tex);
        obj->tex   = obj->texb8;
        obj->texb8 = -1;
    }
    if (obj->tex == -1) {
        return;
    }
    alpha = GetObjAlpha(obj);
    if (alpha == 0) {
        return;
    }
    if (!obj->b9) {
        v.x = obj->x40;
        v.y = obj->y44 + obj->w4c;
        v.z = obj->z48;
        objZahyou2ScreenZahyou(&v);
        obj->h74 = v.x;
        obj->h76 = v.y;
        obj->w78 = v.z;
        if (obj->w78 >= 0) {
            AddPutOrder(obj);
        }
    }
    if (obj->f3 == 3) {
        return;
    }
    *(volatile u32 *) 0x4000444 = 0;
    Set_TrsRotScale_forOBJ(obj);
    Set3DDefaultMaterial(0, 0);
    tex                         = obj->tex;
    t                           = GetType_TexSizeT(obj->h9a);
    s                           = GetType_TexSizeS(obj->h98);
    *(volatile u32 *) 0x40004a8 = (tex >> 3) | 0x4c000000 | (s << 20) | (t << 23) | 0x20000000;
    *(volatile u32 *) 0x40004ac = (obj->pltt + obj->pal * 32) >> 4;
    if (obj->c27 != 0) {
        *(volatile u32 *) 0x40004a4 = 0x10088c1 | (alpha << 16);
        *(volatile u32 *) 0x4000500 = 1;
        MakeTexCoord(obj->tc, obj);
        *(volatile u32 *) 0x4000480 = 0x1f;
        obj->c27                    = obj->c27 - 1;
    } else if (obj->f3 == 1) {
        if (!data_ov000_02051548->b8) {
            *(volatile u32 *) 0x40004a4 = 0x10088e1 | (alpha << 16);
            *(volatile u32 *) 0x4000500 = 1;
            MakeTexCoord(obj->tc, obj);
            *(volatile u32 *) 0x4000480 = 0x7fff;
        } else {
            *(volatile u32 *) 0x40004a4 = 0x10088c1 | (alpha << 16);
            *(volatile u32 *) 0x4000500 = 1;
            MakeTexCoord(obj->tc, obj);
            if (obj->f3 == 2) {
                if ((data_ov000_0205154c->w14c & 0x1f) > 15) {
                    *(volatile u32 *) 0x4000480 = (u16) ((data_ov000_0205154c->w14c & 0x1f) | 0x4200);
                } else {
                    *(volatile u32 *) 0x4000480 = (u16) ((0x1f - (data_ov000_0205154c->w14c & 0xf)) | 0x4200);
                }
            } else {
                *(volatile u32 *) 0x4000480 = 0x7fff;
            }
        }
    } else if (obj->unit != NULL && data_ov003_020a7c70[obj->unit->col] != 0 &&
               (obj->f3 == 0 || (data_ov000_02051548->w1a4 & 8))) {
        *(volatile u32 *) 0x40004a4 = 0x10088c1 | (alpha << 16);
        *(volatile u32 *) 0x4000500 = 1;
        MakeTexCoord(obj->tc, obj);
        *(volatile u32 *) 0x4000480 = data_ov003_020a7c70[obj->unit->col];
    } else {
        *(volatile u32 *) 0x40004a4 = 0x10088c1 | (alpha << 16);
        *(volatile u32 *) 0x4000500 = 1;
        MakeTexCoord(obj->tc, obj);
        if (obj->f3 == 2) {
            if ((data_ov000_0205154c->w14c & 0x1f) > 15) {
                *(volatile u32 *) 0x4000480 = (u16) ((data_ov000_0205154c->w14c & 0x1f) | 0x4200);
            } else {
                *(volatile u32 *) 0x4000480 = (u16) ((0x1f - (data_ov000_0205154c->w14c & 0xf)) | 0x4200);
            }
        } else {
            *(volatile u32 *) 0x4000480 = 0x7fff;
        }
    }
    PutVtx(obj, data_ov003_020a7ba0[65], data_ov003_020a7ba0[66]);
    MakeTexCoord(obj->tc ^ 1, obj);
    PutVtx(obj, data_ov003_020a7ba0[67], data_ov003_020a7ba0[68]);
    MakeTexCoord(obj->tc ^ 2, obj);
    PutVtx(obj, data_ov003_020a7ba0[69], data_ov003_020a7ba0[70]);
    MakeTexCoord(obj->tc ^ 3, obj);
    PutVtx(obj, data_ov003_020a7ba0[71], data_ov003_020a7ba0[72]);
    *(volatile u32 *) 0x4000504 = 0;
    *(volatile u32 *) 0x4000448 = 1;
    data_ov000_02051548->w3b8 += 2;
}
