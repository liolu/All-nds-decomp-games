#include "m2c.h"

M2C_UNK func_0205134c(void *, u8);                  /* extern */

void func_02074fc4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_ip;
    u8 *var_r2;
    void *temp_r1;

    if (arg1 < 0) {
        var_ip = 0;
    } else if (arg1 >= 0x23) {
        var_ip = 0;
    } else if (arg2 < 0) {
        var_ip = 0;
    } else if (arg2 >= 0x1E) {
        var_ip = 0;
    } else {
        var_ip = 1;
    }
    if (var_ip == 0) {
        var_r2 = NULL;
    } else {
        var_r2 = (arg2 * 0x46) + (M2C_FIELD(arg0, s32 *, 0x28EC) + 0xC08) + (arg1 * 2);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x28EC) + 0x80C + (*var_r2 * 4);
    if (arg3 == 0) {
        func_0205134c(arg0, M2C_FIELD(temp_r1, u8 *, 0));
        return;
    }
    func_0205134c(arg0, M2C_FIELD(temp_r1, u8 *, 1));
}
