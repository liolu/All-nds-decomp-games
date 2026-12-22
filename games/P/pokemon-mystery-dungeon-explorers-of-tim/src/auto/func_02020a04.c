#include "m2c.h"

M2C_UNK func_0202190c();            /* extern */
extern M2C_UNK data_022a3004;

void func_02020a04(s32 arg0, M2C_UNK arg1) {
    s32 temp_ip;
    u8 var_r2;

    temp_ip = (arg0 * 0xE4) + (s32) &data_022a3004;
    if (M2C_FIELD(temp_ip, s32 *, 0xB8) == -1) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    func_0202190c(temp_ip + 0xC0, arg1, var_r2);
}
