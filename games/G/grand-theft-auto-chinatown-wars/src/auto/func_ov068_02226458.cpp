/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_ov068_02226438(...);
void func_ov068_022264a4(...);
void func_ov068_02226458(s8 *arg0) {
    if (func_020aa570(arg0 + 0x74) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x74)))->v();
    }
    if (func_020a74d8((s32) (arg0 + 0x1C)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (M2C_FIELD(arg0, u8 *, 0x81) == 1) {
        func_ov068_02226438((s32) (arg0 + 0x84));
        func_ov068_022264a4((s32) (arg0 + 0xB0));
    }
}
}
