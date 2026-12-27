#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v3();
};
class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
s32 func_0202299c(...);
void func_020bca4c(...);
s32 func_020bddb0(...);
void func_020c0870(...);
extern s8 data_0218aa30[];
s32 func_020536cc(s8 *arg0) {
    s8 *sp0;
    s32 t;
    u32 v;
    if (func_020bddb0(0) != 0) {
        return 0;
    }
    if (*(u8 *) (arg0 + 0x1E34) == 0) {
        ((VC0 *) (arg0 + 0x1DB8))->v3();
        if (*(s32 *) (arg0 + 0x1DF4) == 1) {
            func_020c0870(0x6D, 2);
            *(s8 *) (arg0 + 0x1DA8) = 1;
            func_020bca4c(7, 1, 0);
            return 1;
        }
        t = *(s32 *) (arg0 + 4);
        if (t != 0x33 && t != 0x38 && t != 0x3B) {
            sp0 = data_0218aa30;
            v   = ((VC1 *) &sp0)->v2();
            if ((s32) ((v / 1500) % 24) < 6) {
                *(s16 *) (arg0 + 0x1DA6) = 0x33;
                *(s8 *) (arg0 + 0x1DA8)  = 1;
                func_020bca4c(7, 1, 0);
            }
        }
    }
    return func_0202299c(arg0 + 0xC);
}
}
