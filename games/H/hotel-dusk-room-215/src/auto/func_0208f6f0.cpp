#include "m2c.h"
extern "C" {
s32 func_0208b63c(...);
s32 func_0208ed4c(...);
extern M2C_UNK data_021046b8;

s32 func_0208f6f0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r9;
    s32 var_r10;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0));
    if (temp_r0 == 0) {
        return (s32) (temp_r0);
    }
    temp_r8 = (s32) (*M2C_FIELD(arg0, s32 **, 8));
    var_r0  = (s32) (func_0208b63c(arg1));
    var_r9  = (s32) (0);
    var_r10 = (s32) (0);
    if (temp_r8 > 0) {
        do {
            var_r0 = (s32) (func_0208ed4c(arg0, arg1, arg2, var_r10));
            var_r10 += 1;
            if (var_r0 == 0) {
                var_r9 = (s32) (1);
            }
        } while (var_r10 < temp_r8);
    }
    if (var_r9 == 0) {
        var_r0                                      = (s32) ((s32) &data_021046b8);
        M2C_FIELD((s32) &data_021046b8, s8 *, 0x36) = (s8) (1);
    }
    return (s32) (var_r0);
}
}
