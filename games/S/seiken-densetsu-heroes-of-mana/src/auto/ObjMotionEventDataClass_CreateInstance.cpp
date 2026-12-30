/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" {
extern u8 data_ov004_020c9f34[];
extern u8 data_ov004_020c9f14[];
extern u8 data_ov004_020c9db0[];
extern u8 data_ov004_020c9d54[];
extern u8 data_ov004_020c9dd0[];
extern u8 data_ov004_020c9df0[];
void *MSL_OperatorNew(int size);
void *SceneEventData_Construct(void *);
}

struct V3 {
    s32 x, y, z;
    void Zero() {
        x = 0;
        y = 0;
        z = 0;
    }
};

struct Col {
    u8 r, g, b, a;
    void Init() {
        r = 0;
        g = 0;
        b = 0;
        a = 0xff;
    }
};

struct Part {
    void *vt;
    u8 unk_04[8];
    V3 a;
    V3 b;
    void Init() {
        vt = data_ov004_020c9d54;
        a.Zero();
        a.Zero();
        b.Zero();
        b.Zero();
    }
};

struct Obj {
    void *vt;
    u8 unk_04[0xc];
    void *vt10;
    u8 unk_14[0x18];
    void *vt2c;
    Part part30;
    u8 unk_54[4];
    Part part58;
    u8 unk_7c[0x10];
    void *vt8c;
    u8 unk_90[4];
    s32 unk_94;
    s32 unk_98;
    Col col9c;
    void *vta0;
    u8 unk_a4[4];
    s32 unk_a8;
    s32 unk_ac;
    u8 unk_b0[4];
    Col colb4;
};

static inline Obj *Init(Obj *o) {
    SceneEventData_Construct(o);
    o->vt   = data_ov004_020c9f34;
    o->vt10 = data_ov004_020c9f14;
    o->vt2c = data_ov004_020c9db0;
    o->part30.Init();
    o->part58.Init();
    o->vt8c   = data_ov004_020c9dd0;
    o->unk_94 = 0;
    o->unk_98 = 0;
    o->col9c.Init();
    o->vta0   = data_ov004_020c9df0;
    o->unk_a8 = 0;
    o->unk_ac = 0;
    o->colb4.Init();
    return o;
}

/* new Obj */
extern "C" Obj *ObjMotionEventDataClass_CreateInstance(void) {
    void *m = MSL_OperatorNew(0xb8);
    return m != 0 ? Init((Obj *) m) : (Obj *) m;
}
