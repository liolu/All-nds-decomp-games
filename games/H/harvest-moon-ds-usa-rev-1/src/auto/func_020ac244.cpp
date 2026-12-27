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
extern s8 data_02195b68[];
s32 func_020ac450(void);
void func_020abbac(void);
void func_020abf64(s32, s32);
void func_020ac244() {
    Clock c;
    c.vt  = data_02195b68;
    s32 f = func_020ac450() != -1 ? 1 : 0;
    u32 a = (((C *) &c)->v2() / 36000) % 30;
    u32 b = (((C *) &c)->v2() / 1080000) % 4;
    if ((u8) (b * 30 + a) == 0) {
        func_020abbac();
        if (f) {
            func_020abf64(0x88, 1);
        }
    }
    if (f) {
        func_020abf64(0x89, 1);
    }
}
}
