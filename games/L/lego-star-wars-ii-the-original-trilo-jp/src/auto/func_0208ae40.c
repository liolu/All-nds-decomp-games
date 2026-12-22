/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020866e4();                       /* extern */
M2C_UNK func_0208af24();                 /* extern */
M2C_UNK func_0208bd70(); /* extern */
extern M2C_UNK data_02105278;

void func_0208ae40(void *arg0, u32 arg1) {
    u32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 0x78) & 0x14) {
        return;
    }
    var_r4 = arg1;
    if ((arg1 < 0x15U) && (func_020866e4(&data_02105278) == 0)) {
        var_r4 = 0x19;
    }
    func_0208bd70(arg0 + 0x40, arg0 + 8, arg0 + 0x10, 0x12A, var_r4);
    if (var_r4 > 0xFU) {
        return;
    }
    func_0208af24(arg0, arg1);
}
