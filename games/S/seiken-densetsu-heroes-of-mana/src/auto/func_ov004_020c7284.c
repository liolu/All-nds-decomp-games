#include "m2c.h"

s32 func_ov004_020b5d6c();                          /* extern */
M2C_UNK func_ov004_020b5ec0(s32, M2C_UNK);          /* extern */
M2C_UNK func_ov004_020b6328();                      /* extern */
extern M2C_UNK data_ov004_020cabf0;

void func_ov004_020c7284(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r0;

    if ((s32) M2C_FIELD(&data_ov004_020cabf0, s32 *, 0x650) <= 0) {
        return;
    }
    temp_r0 = func_ov004_020b5d6c();
    if (arg0 != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_ov004_020b5ec0(temp_r0, var_r1);
    func_ov004_020b5d6c();
    func_ov004_020b6328();
}
