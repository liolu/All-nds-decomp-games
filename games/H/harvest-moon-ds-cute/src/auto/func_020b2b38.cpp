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
extern s8 data_02176d10[];
extern G data_021cfa78;
extern u8 data_021cfaa8;
void func_020b3074(u32, u32);
void func_020b261c(s32, s32);
void func_020b2658(s32, s32, s32);
void func_020b2b38(s32 on) {
    data_021cfa78.on = on;
    if (on) {
        Clock c;
        c.vt  = data_02176d10;
        u32 m = (((C *) &c)->v2() / 25) % 60;
        u32 h = (((C *) &c)->v2() / 1500) % 24;
        func_020b3074(h, m);
        func_020b261c(data_021cfa78.h1c, 0);
        func_020b2658(data_021cfa78.b19, data_021cfa78.h1a, 0);
    } else {
        data_021cfa78.x8 = 0;
        data_021cfaa8    = 0;
    }
}
}
