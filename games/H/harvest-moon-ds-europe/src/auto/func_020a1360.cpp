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
extern s8 data_0218aa30[];
s32 func_020a156c(void);
void func_020a0cc8(void);
void func_020a1080(s32, s32);
void func_020a1360() {
    Clock c;
    c.vt  = data_0218aa30;
    s32 f = func_020a156c() != -1 ? 1 : 0;
    u32 a = (((C *) &c)->v2() / 36000) % 30;
    u32 b = (((C *) &c)->v2() / 1080000) % 4;
    if ((u8) (b * 30 + a) == 0) {
        func_020a0cc8();
        if (f) {
            func_020a1080(0x88, 1);
        }
    }
    if (f) {
        func_020a1080(0x89, 1);
    }
}
}
