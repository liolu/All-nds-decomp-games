#include "m2c.h"

M2C_UNK func_0208dc80();          /* extern */
M2C_UNK func_0208dd38();          /* extern */
extern M2C_UNK data_02107740;

void func_020b3c1c(void *arg0) {
    s32 var_r6;
    s8 temp_r1;
    s8 temp_r1_2;
    void *var_r7;

    var_r7 = arg0;
    var_r6 = 0;
    do {
        if (M2C_FIELD(var_r7, s16 *, 4) != -1) {
            temp_r1 = M2C_FIELD(var_r7, s8 *, 0xC);
            if (temp_r1 != -1) {
                func_0208dc80(&data_02107740, temp_r1, (s16) M2C_FIELD(arg0, s32 *, 0x1DC));
                func_0208dd38(&data_02107740, M2C_FIELD(var_r7, s8 *, 0xC), (s16) M2C_FIELD(arg0, s32 *, 0x1DC));
            }
            temp_r1_2 = M2C_FIELD(var_r7, s8 *, 0xB);
            if (temp_r1_2 != -1) {
                func_0208dc80(&data_02107740, temp_r1_2, (s16) M2C_FIELD(arg0, s32 *, 0x1DC));
                func_0208dd38(&data_02107740, M2C_FIELD(var_r7, s8 *, 0xB), (s16) M2C_FIELD(arg0, s32 *, 0x1DC));
            }
        }
        var_r6 += 1;
        var_r7 += 0x2E;
    } while (var_r6 < 0xA);
}
