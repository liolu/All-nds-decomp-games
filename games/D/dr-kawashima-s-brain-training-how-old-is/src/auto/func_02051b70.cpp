/* compiler: 1.2/sp3 */
#include "m2c.h"
extern "C" {
void func_0200aee8(...);
s32 func_0200abbc(...);
s32 func_02051720(...);
s32 func_0200aa5c(...);
void func_02051704(...);
s32 func_020061bc(...);
void func_0200ab7c(...);
s32 func_02051b70(s32 arg0, s32 arg1) {
    s32 sp0[17];
    s32 var_r5;
    s32 temp_r4;

    var_r5 = (s32) (0);
    func_0200aee8(sp0);
    if (func_0200abbc(sp0, arg1) != 0) {
        temp_r4 = (s32) (M2C_FIELD(sp0, s32 *, 36) - M2C_FIELD(sp0, s32 *, 32));
        var_r5  = (s32) (func_02051720(temp_r4, 0x10));
        if (var_r5 != 0) {
            if (temp_r4 != func_0200aa5c(sp0, var_r5, temp_r4)) {
                func_02051704(var_r5);
                var_r5 = (s32) (0);
            }
            func_020061bc(var_r5, temp_r4);
        }
        func_0200ab7c(sp0);
    }
    return (s32) (var_r5);
}
}
