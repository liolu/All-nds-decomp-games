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
extern "C" {
extern s8 data_02176d10[];
s32 func_02093f98(void);
void func_02093704(void);
void func_02093abc(s32, s32);
void func_02093d9c() {
    Clock c;
    c.vt  = data_02176d10;
    s32 f = func_02093f98() != -1 ? 1 : 0;
    u32 a = (((C *) &c)->v2() / 36000) % 30;
    u32 b = (((C *) &c)->v2() / 1080000) % 4;
    if ((u8) (b * 30 + a) == 0) {
        func_02093704();
        if (f) {
            func_02093abc(0xbe, 1);
        }
    }
    if (f) {
        func_02093abc(0xbf, 1);
    }
}
}
