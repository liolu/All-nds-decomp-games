#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v7(s32);
};

extern "C" {

M2C_UNK func_0212daa0(s32, M2C_UNK, s32);           /* extern */

void func_020aa59c(s8 *arg0, M2C_UNK arg1, s32 arg2) {
    func_0212daa0(((VC0 *) ((s8 *) (arg0) + 8))->v7(M2C_FIELD(arg0, s32 *, 4)), arg1, arg2);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + arg2);
}
}
