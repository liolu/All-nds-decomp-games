#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v();
};
extern "C" {
void func_0206da1c(...);
s32 func_0206dbf8(...);
s32 func_0206dc1c(...);
s32 func_02050144(...);
void func_0206daa8(...);
void func_0206c990(...);
s32 func_02077e48(s8 *arg0) {
    s8 **temp_r0;

    ((VC1 *) ((s8 *) (arg0) + 0x308))->v();
    if (M2C_FIELD(arg0, s16 *, 0x948) != 0) {
        func_0206da1c(arg0);
    } else if (func_0206dbf8(arg0) == 0) {
        func_0206da1c(arg0);
    } else if ((func_0206dc1c(arg0) != 0) && (func_02050144(func_0206dc1c(arg0), 1) == 0x24)) {
        func_0206daa8(arg0, 1, 0x23);
    }
    temp_r0 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x94C));
    if (temp_r0 != 0) {
        ((VC0 *) (temp_r0))->v();
    }
    func_0206c990(arg0);
    return (s32) (1);
}
}
