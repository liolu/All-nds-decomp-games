#include "m2c.h"

void *func_ov000_01ffadc4();           /* extern */

void func_02085894(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;
    void *var_ip;

    var_ip = M2C_FIELD((arg0 + (arg1 * 4)), void **, 8);
    if (var_ip != NULL) {
    loop_1:
        if (M2C_FIELD(var_ip, s32 *, 0x20) != arg2) {
            var_ip = M2C_FIELD(var_ip, void **, 0x40);
            if (var_ip != NULL) {
                goto loop_1;
            }
        }
    }
    if (var_ip != NULL) {
        M2C_FIELD(var_ip, s32 *, 0x20) = arg3;
    }
    temp_r0 = func_ov000_01ffadc4(arg0 + 0x30, arg1, arg2);
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, s16 *, 0xE) == arg2) {
        M2C_FIELD(temp_r0, s16 *, 0xE) = (s16) arg3;
    }
}
