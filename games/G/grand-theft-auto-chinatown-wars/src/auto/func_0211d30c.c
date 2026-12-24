/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02143468(); /* extern */
M2C_UNK func_021438a8();               /* extern */
s32 func_02145300();                             /* extern */
extern M2C_UNK data_0216f0bc;
extern M2C_UNK data_0216f118;
extern M2C_UNK data_0216f148;

void func_0211d30c(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = arg2;
    if ((arg1 != 0) && (var_r4 != 0)) {
        if (var_r4 == -1) {
            var_r4 = func_02145300(arg1);
        }
        if ((s32) (M2C_FIELD(arg0, s32 *, 8) + var_r4) > (s32) M2C_FIELD(arg0, s32 *, 4)) {
            func_02143468(&data_0216f148, &data_0216f118, &data_0216f0bc, 0x40);
        }
        func_021438a8(M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 8), arg1, var_r4);
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + var_r4);
    }
}
