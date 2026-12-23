/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020ef74c();                           /* extern */
M2C_UNK func_020ff768(); /* extern */
M2C_UNK func_02100cf8(); /* extern */
extern s32 data_02160814;
extern M2C_UNK func_02100278;
extern M2C_UNK func_021003d4;

void *func_02100458(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 sp10;
    void *temp_r0;

    sp10 = arg2;
    if ((arg6 == 0) && (data_02160814 != 1)) {
        return NULL;
    }
    temp_r0 = func_020ef74c(0x840);
    if (temp_r0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_r0, s32 *, 0x838) = arg7;
    M2C_FIELD(temp_r0, s32 *, 0x83C) = arg8;
    M2C_FIELD(temp_r0, s32 *, 0x82C) = 0;
    func_02100cf8(temp_r0 + 0x4C, arg0, arg1, sp10, arg3, arg6, &func_02100278, temp_r0);
    func_020ff768(temp_r0, arg4, arg5, arg6, &func_021003d4, temp_r0);
    return temp_r0;
}
