/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_ov019_022228f0(s32 arg0) {
    if (func_020aa570(arg0 + 0x5C) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x54)))->v();
        ((VC1 *) (((s8 *) arg0 + 0x5C)))->v();
    }
    if (func_020aa570(arg0 + 0x68) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x68)))->v();
    }
    if (func_020a74d8(arg0 + 0x22C) != 0) {
        func_020a72ac(arg0 + 0x22C, 0);
    }
}
}
