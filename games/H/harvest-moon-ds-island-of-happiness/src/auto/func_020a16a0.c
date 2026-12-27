#include "m2c.h"

void *func_020454ac();                  /* extern */
void *func_020a18f4(); /* extern */
extern M2C_UNK data_02107b24;

void func_020a16a0(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, u8 arg4) {
    void *temp_ip;
    void *var_r0;

    temp_ip = M2C_FIELD(arg0, void **, 4);
    if (temp_ip != NULL) {
        M2C_FIELD(temp_ip, s8 *, 0x10) = 1;
    }
    var_r0 = func_020454ac(0x34, M2C_FIELD(&data_02107b24, s32 *, 0xB0));
    if (var_r0 != NULL) {
        var_r0 = func_020a18f4(var_r0, arg1, arg2, arg3, (s32) arg4, M2C_FIELD(arg0, s32 *, 8));
    }
    M2C_FIELD(arg0, void **, 4) = var_r0;
}
