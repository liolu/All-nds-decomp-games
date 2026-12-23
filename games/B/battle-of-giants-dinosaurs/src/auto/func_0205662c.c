/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200145c();                 /* extern */
M2C_UNK func_02007bd0();                 /* extern */
M2C_UNK func_0204090c();               /* extern */

void func_0205662c(void *arg0, u32 arg1, s32 arg2) {
    u32 temp_r7;
    u32 var_r4;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;

    var_r4 = arg1;
    if (arg2 != 0) {
        temp_r1 = M2C_FIELD(arg0, void **, 4);
        if (temp_r1 != NULL) {
            temp_r7 = M2C_FIELD(temp_r1, u32 *, 0xC);
            if ((var_r4 >= temp_r7) && (var_r4 < (u32) (temp_r7 + M2C_FIELD(temp_r1, s32 *, 4)))) {
                func_0200145c(arg0, arg2);
                var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 0xC) + (var_r4 - temp_r7);
            } else {
                func_0200145c(arg0, arg2);
            }
        } else {
            func_02007bd0(arg0, arg2);
        }
        temp_r1_2 = M2C_FIELD(arg0, void **, 4);
        func_0204090c(var_r4, M2C_FIELD(temp_r1_2, u32 *, 0xC) + M2C_FIELD(temp_r1_2, s32 *, 4), arg2);
        temp_r1_3                      = M2C_FIELD(arg0, void **, 4);
        M2C_FIELD(temp_r1_3, s32 *, 4) = (s32) (M2C_FIELD(temp_r1_3, s32 *, 4) + arg2);
    }
}
