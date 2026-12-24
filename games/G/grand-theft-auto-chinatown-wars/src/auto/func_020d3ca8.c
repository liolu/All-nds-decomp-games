/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_01ff95a0();                 /* extern */
M2C_UNK func_020d4a68(); /* extern */
extern M2C_UNK data_02167588;
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021efbf4;

void *func_020d3ca8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 sp4;
    s8 var_r1;

    sp4 = 0x7000;
    func_020d4a68(arg0, arg1, arg2, &sp4, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02167588;
    if (arg3 != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xA5)  = var_r1;
    M2C_FIELD(arg0, s32 *, 0x9C) = (s32) *func_01ff95a0(&data_021726e0, M2C_FIELD(&data_021efbf4, u16 *, 0x2E));
    return arg0;
}
