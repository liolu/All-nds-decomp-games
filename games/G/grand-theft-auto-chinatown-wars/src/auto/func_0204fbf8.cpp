/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_0200185c(...);
void func_02001880(...);
void func_0204fbf8(s8 *arg0, s32 *arg1) {
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r6;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 4));
    if (M2C_FIELD(arg0, s32 *, 8) == temp_r1) {
        temp_r4 = (s32) (temp_r1 * 2);
        temp_r6 = (s32) (func_0200185c(temp_r4 * 4));
        var_r0  = (s32) (0);
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            var_r1 = (s32) (0);
            var_r2 = (s32) (temp_r6);
            do {
                var_r0 += 1;
                temp_r3 = (s32) (*(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0) + var_r1));
                var_r1 += 4;
                *(M2C_UNK *) var_r2 = temp_r3;
                var_r2 += 4;
            } while (var_r0 != M2C_FIELD(arg0, s32 *, 4));
        }
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r4);
        func_02001880(M2C_FIELD(arg0, s32 *, 0));
        M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_r6);
    }
    temp_r3_2                                                     = (s32) (M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8)                                     = (s32) ((s32) (temp_r3_2 + 1));
    *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0) + (temp_r3_2 * 4)) = *arg1;
}
}
