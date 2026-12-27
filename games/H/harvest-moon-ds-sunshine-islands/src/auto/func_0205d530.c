#include "m2c.h"

void *func_02030514();                  /* extern */
void *func_0205d6dc(); /* extern */
extern M2C_UNK data_020ec6ac;

void func_0205d530(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s8 arg4, u8 arg5, u8 arg6, u8 arg7) {
    void *temp_ip;
    void *var_r0;

    temp_ip = M2C_FIELD(arg0, void **, 4);
    if (temp_ip != NULL) {
        M2C_FIELD(temp_ip, s8 *, 0x10) = 1;
    }
    var_r0 = func_02030514(0x34, M2C_FIELD(&data_020ec6ac, s32 *, 0xC8));
    if (var_r0 != NULL) {
        var_r0 =
            func_0205d6dc(var_r0, arg1, arg2, arg3, (s32) arg4, (s32) arg5, (s32) arg6, (s32) arg7, M2C_FIELD(arg0, s32 *, 8));
    }
    M2C_FIELD(arg0, void **, 4) = var_r0;
}
