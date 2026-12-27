#include "m2c.h"

M2C_UNK func_0211d5fc(); /* extern */
M2C_UNK func_0211f70c(); /* extern */
void *func_02122a58();                       /* extern */
extern s32 data_022815f8;
extern M2C_UNK func_0211e768;
extern M2C_UNK func_0211e960;

void *func_0211ea1c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    void *temp_r0;

    if ((arg6 == 0) && (data_022815f8 != 1)) {
        return NULL;
    }
    temp_r0 = func_02122a58(0x840);
    if (temp_r0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_r0, s32 *, 0x838) = arg7;
    M2C_FIELD(temp_r0, s32 *, 0x83C) = arg8;
    M2C_FIELD(temp_r0, s32 *, 0x82C) = 0;
    func_0211f70c(temp_r0 + 0x4C, arg0, arg1, arg2, arg3, arg6, &func_0211e768, temp_r0);
    func_0211d5fc(temp_r0, arg4, arg5, arg6, &func_0211e960, temp_r0);
    return temp_r0;
}
