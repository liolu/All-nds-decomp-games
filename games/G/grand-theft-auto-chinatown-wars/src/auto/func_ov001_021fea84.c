/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_021ff5f8(); /* extern */
s32 func_ov001_021ff7a0();       /* extern */
s32 func_ov001_021ff8dc();                       /* extern */
s32 func_ov001_021ff8f4();                 /* extern */
extern M2C_UNK data_ov001_02219910;

s32 func_ov001_021fea84(void *arg0, void *arg1) {
    s32 temp_r6;
    s32 var_r4;

    var_r4 = 0;
    func_ov001_021ff5f8(arg1, 8, &data_ov001_02219910, func_ov001_021ff8f4(&data_ov001_02219910));
    if (func_ov001_021ff7a0(arg0, arg1, 6) != 0) {
        var_r4 = -1;
    } else {
        temp_r6 = func_ov001_021ff8dc(M2C_FIELD(arg0, u16 *, 6));
        if ((temp_r6 + 1) != func_ov001_021ff8dc(M2C_FIELD(arg1, u16 *, 6))) {
            var_r4 = -2;
        }
    }
    return var_r4;
}
