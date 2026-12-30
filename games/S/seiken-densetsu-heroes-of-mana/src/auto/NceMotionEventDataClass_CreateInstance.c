/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    void *vt;
    u8 pad4[0x0C];
    void *f10;
    u8 pad14[0x10];
    s32 f24;
    s32 f28;
    u8 pad2c[0x08];
    void *f34;
    void *f38;
    u8 pad3c[0x08];
    s32 f44, f48, f4c, f50, f54, f58;
    u8 pad5c[0x04];
    void *f60;
    u8 pad64[0x08];
    s32 f6c, f70, f74, f78, f7c, f80;
    u8 pad84[0x10];
    void *f94;
    u8 pad98[0x04];
    s32 f9c;
    s32 fa0;
    u8 fa4, fa5, fa6, fa7;
    void *fa8;
    u8 padac[0x04];
    s32 fb0, fb4;
    u8 padb8[0x04];
    u8 fbc, fbd, fbe, fbf;
} Obj;

extern u8 data_ov004_020ca074[];
extern u8 data_ov004_020c9f14[];
extern u8 data_ov004_020c9db0[];
extern u8 data_ov004_020c9d54[];
extern u8 data_ov004_020c9dd0[];
extern u8 data_ov004_020c9df0[];

extern void *MSL_OperatorNew(s32 size);
extern void SceneEventData_Construct(void *p);

Obj *NceMotionEventDataClass_CreateInstance(void) {
    Obj *o = (Obj *) MSL_OperatorNew(0xC0);
    if (o != 0) {
        SceneEventData_Construct(o);
        o->vt  = data_ov004_020ca074;
        o->f10 = data_ov004_020c9f14;
        o->f28 = o->f24 = 0;
        o->f34          = data_ov004_020c9db0;
        o->f38          = data_ov004_020c9d54;
        o->f44          = 0;
        o->f48          = 0;
        o->f4c          = 0;
        o->f44          = 0;
        o->f48          = 0;
        o->f4c          = 0;
        o->f50          = 0;
        o->f54          = 0;
        o->f58          = 0;
        o->f50          = 0;
        o->f54          = 0;
        o->f58          = 0;
        o->f60          = data_ov004_020c9d54;
        o->f6c          = 0;
        o->f70          = 0;
        o->f74          = 0;
        o->f6c          = 0;
        o->f70          = 0;
        o->f74          = 0;
        o->f78          = 0;
        o->f7c          = 0;
        o->f80          = 0;
        o->f78          = 0;
        o->f7c          = 0;
        o->f80          = 0;
        o->f94          = data_ov004_020c9dd0;
        o->f9c          = 0;
        o->fa0          = 0;
        o->fa4          = 0;
        o->fa5          = 0;
        o->fa6          = 0;
        o->fa7          = 0xFF;
        o->fa8          = data_ov004_020c9df0;
        o->fb0          = 0;
        o->fb4          = 0;
        o->fbc          = 0;
        o->fbd          = 0;
        o->fbe          = 0;
        o->fbf          = 0xFF;
    }
    return o;
}
