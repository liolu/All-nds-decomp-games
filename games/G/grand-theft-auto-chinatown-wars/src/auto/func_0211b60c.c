/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021454b0();
s32 func_0211b6a0();
s32 func_02145878();
s32 func_02145504();
void func_021154fc();
extern M2C_UNK data_0216ed8c;
extern M2C_UNK data_0216ed94;
extern M2C_UNK data_0216ed9c;
extern M2C_UNK data_0216eda8;

s32 func_0211b60c(void **arg0, s32 arg1, s32 arg2) {
    s32 sp0[4];
    s32 var_r0;
    s32 var_r2;
    void *temp_r4;

    temp_r4 = *arg0;
    if (func_021454b0(arg1, (s32) &data_0216ed8c, 7) == 0) {
        if (func_0211b6a0(arg1, (s32) &data_0216ed94, (s32) sp0, 0x10) != 0) {
            M2C_FIELD(temp_r4, s32 *, 0x5B8) = func_02145878((s32) sp0);
        }
        if (func_0211b6a0(arg1, (s32) &data_0216ed9c, (s32) temp_r4, 0x100) == 0) {
            M2C_FIELD(temp_r4, s8 *, 0) = 0;
        }
        if (arg2 != 0) {
            if (func_02145504(arg1, (s32) &data_0216eda8) != 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 != 0) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            func_021154fc((s32) arg0, 4, var_r2);
        }
        return 1;
    }
    return 0;
}
