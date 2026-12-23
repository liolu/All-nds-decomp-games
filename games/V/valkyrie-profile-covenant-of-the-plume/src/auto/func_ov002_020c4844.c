#include "m2c.h"

M2C_UNK func_ov002_020cd3a4(void *, u16, M2C_UNK);  /* extern */
void *func_ov002_020d929c(s32, M2C_UNK, M2C_UNK, u8, s32); /* extern */
s32 func_ov002_020d9558(s32, M2C_UNK, M2C_UNK, u8, s32); /* extern */
extern M2C_UNK data_020bcc00;

void func_ov002_020c4844(void *arg0, M2C_UNK arg1, M2C_UNK arg2, void *arg3, u8 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r5;
    void *temp_r5;

    temp_r0 = M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0xA4);
    var_r5  = 0;
    if ((temp_r0 != 2) && (temp_r0 != 4)) {

    } else {
        var_r5 = 1;
    }
    temp_r5   = func_ov002_020d929c(M2C_FIELD(arg0, s32 *, 0x28), arg1, arg2, arg4, var_r5);
    temp_r0_2 = func_ov002_020d9558(M2C_FIELD(arg0, s32 *, 0x28), arg1, arg2, arg4, var_r5);
    if (temp_r5 == NULL) {
        return;
    }
    if (temp_r0_2 != 0) {
        return;
    }
    if (temp_r5 == NULL) {
        return;
    }
    func_ov002_020cd3a4(arg0, M2C_FIELD(temp_r5, u16 *, 0), 0);
    func_ov002_020cd3a4(arg0, M2C_FIELD(temp_r5, u16 *, 2), 0);
}
