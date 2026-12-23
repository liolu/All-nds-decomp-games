/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02121af0(); /* extern */
M2C_UNK func_02121f3c();               /* extern */
extern M2C_UNK data_021515f8;
extern M2C_UNK data_02151668;
extern M2C_UNK data_021516bc;
extern M2C_UNK data_021516d4;

void func_020fa708(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == -1) {
        var_r4 = M2C_FIELD(arg0, s32 *, 8) - arg2;
    }
    if (var_r4 > (s32) M2C_FIELD(arg0, s32 *, 8)) {
        func_02121af0(&data_021516bc, &data_02151668, &data_021515f8, 0x4F);
    }
    if (arg2 > (s32) (M2C_FIELD(arg0, s32 *, 8) - var_r4)) {
        func_02121af0(&data_021516d4, &data_02151668, &data_021515f8, 0x50);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0) + var_r4;
    func_02121f3c(temp_r0, temp_r0 + arg2, (M2C_FIELD(arg0, s32 *, 8) - var_r4) - arg2);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - arg2);
}
