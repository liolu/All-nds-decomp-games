/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Obj {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual s32 v40();
    virtual s32 v44();
    u8 unk_04[0x44];
    s32 f48;
    u8 unk_4C[0x14];
    u16 u60;
};

struct Mid {
    u8 unk_00[0x1A8];
    Obj *obj1a8;
};

struct Top {
    u8 unk_00[0x3C];
    Mid *mid;
};

struct Gx {
    u8 unk_00[0xA60];
    Top *top;
};

struct Ga {
    u8 unk_00[0x1E];
    u16 u1e;
};

extern "C" {
extern Gx data_020bcc00;
extern Ga data_020bd600;

void func_ov009_020c8854(Obj *o);
void func_02067800(s32 a, s32 b);

s32 func_ov009_020c14e8(void) {
    s32 r4;
    Obj *r5;
    s32 r6;

    r4 = 0;
    r5 = data_020bcc00.top->mid->obj1a8;
    if (r5->f48 == 1 && r5->u60 == 0) {
        r6 = r4;
        r6 |= r5->v44();
        if (r6 == 0 && data_020bd600.u1e == 0) {
            r6 |= r5->v40();
        }
        if (r6 & 1) {
            func_ov009_020c8854(r5);
            func_02067800(1, 1);
            r4 = 1;
        } else if (r6 & 2) {
            func_ov009_020c8854(r5);
            func_02067800(1, 0);
            r4 = 1;
        } else if (r6 & 4) {
            func_02067800(3, 1);
            r4 = 1;
        }
    }
    return r4;
}
}
