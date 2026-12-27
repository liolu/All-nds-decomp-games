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
extern s8 data_0218aa30[];
extern G data_021c0eec;
extern u8 data_021c0f1c;
void func_020c0510(u32, u32);
void func_020bfab8(s32, s32);
void func_020bfaf4(s32, s32, s32);
void func_020bffd4(s32 on) {
    data_021c0eec.on = on;
    if (on) {
        Clock c;
        c.vt  = data_0218aa30;
        u32 m = (((C *) &c)->v2() / 25) % 60;
        u32 h = (((C *) &c)->v2() / 1500) % 24;
        func_020c0510(h, m);
        func_020bfab8(data_021c0eec.h1c, 0);
        func_020bfaf4(data_021c0eec.b19, data_021c0eec.h1a, 0);
    } else {
        data_021c0eec.x8 = 0;
        data_021c0f1c    = 0;
    }
}
}
