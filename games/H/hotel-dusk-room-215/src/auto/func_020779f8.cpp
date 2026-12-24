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
void func_0206d5a0(...);
s32 func_0206d77c(...);
s32 func_0206d7a0(...);
s32 func_0204fcc4(...);
void func_0206d62c(...);
void func_0206c514(...);
s32 func_020779f8(s8 *arg0) {
    s8 **temp_r0;

    ((VC1 *) ((s8 *) (arg0) + 0x308))->v();
    if (M2C_FIELD(arg0, s16 *, 0x948) != 0) {
        func_0206d5a0(arg0);
    } else if (func_0206d77c(arg0) == 0) {
        func_0206d5a0(arg0);
    } else if ((func_0206d7a0(arg0) != 0) && (func_0204fcc4(func_0206d7a0(arg0), 1) == 0x24)) {
        func_0206d62c(arg0, 1, 0x23);
    }
    temp_r0 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x94C));
    if (temp_r0 != 0) {
        ((VC0 *) (temp_r0))->v();
    }
    func_0206c514(arg0);
    return (s32) (1);
}
}
