#include "m2c.h"
extern "C" {
s32 func_0200e9a4(...);
s32 func_02017904(...);
void func_020224e0(...);
s32 func_0200e9b8(...);
M2C_UNK func_020178a4(...);                    

void func_020223e0(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r5;
    s32 temp_r6;

    temp_r4 = (s32) (func_0200e9a4());
    var_r5 = (s32) (func_02017904(arg0, 0));
    if (var_r5 != 0) {
        do {
            temp_r6 = (s32) (func_02017904(arg0, var_r5));
            if (M2C_FIELD(var_r5, s32 *, 8) == arg1) {
                func_020178a4(arg0, var_r5);
                func_020224e0(var_r5);
            }
            var_r5 = (s32) (temp_r6);
        } while (temp_r6 != 0);
    }
    func_0200e9b8(temp_r4);
}
}
