#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v(s32);
};
extern "C" {
s32 func_0202d6b0(...);
s32 func_0202d990(...);
void func_0202da20(...);
s32 func_0202eb38(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = (s32) (func_0202d6b0(0x3C, -4, arg2, arg3));
    var_r4 = (s32) (temp_r0);
    if (var_r4 != 0) {
        var_r4 = (s32) (func_0202d990(temp_r0));
    }
    if (var_r4 == 0) {
        return (s32) (0);
    }
    ((VC0 *) (var_r4))->v((s32) (arg1));
    func_0202da20(var_r4, arg2, M2C_FIELD(arg0, s32 *, 0x140), arg3, arg4);
    return (s32) (M2C_FIELD(var_r4, s32 *, 8));
}
}
