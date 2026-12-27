#include "m2c.h"
class C {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct Clock {
    void *vt;
};
struct G {
    u8 pad[8];
    u16 x8;
    u8 pad2[0xB];
    u8 on;
    u8 pad3[3];
    u8 b19;
    u16 h1a;
    u16 h1c;
};
extern "C" {
extern s8 data_02195b68[];
extern G data_021cbaec;
extern u8 data_021cbb1c;
void func_020cb3ec(u32, u32);
void func_020ca994(s32, s32);
void func_020ca9d0(s32, s32, s32);
void func_020caeb0(s32 on) {
    data_021cbaec.on = on;
    if (on) {
        Clock c;
        c.vt  = data_02195b68;
        u32 m = (((C *) &c)->v2() / 25) % 60;
        u32 h = (((C *) &c)->v2() / 1500) % 24;
        func_020cb3ec(h, m);
        func_020ca994(data_021cbaec.h1c, 0);
        func_020ca9d0(data_021cbaec.b19, data_021cbaec.h1a, 0);
    } else {
        data_021cbaec.x8 = 0;
        data_021cbb1c    = 0;
    }
}
}
