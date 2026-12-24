/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02111950();                           /* extern */
M2C_UNK func_021223c4(); /* extern */
M2C_UNK func_02123954(); /* extern */
extern s32 data_021f2b78;
extern M2C_UNK func_02122ed4;
extern M2C_UNK func_02123030;

void *func_021230b4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 sp10;
    void *temp_r0;

    sp10 = arg2;
    if ((arg6 == 0) && (data_021f2b78 != 1)) {
        return NULL;
    }
    temp_r0 = func_02111950(0x840);
    if (temp_r0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_r0, s32 *, 0x838) = arg7;
    M2C_FIELD(temp_r0, s32 *, 0x83C) = arg8;
    M2C_FIELD(temp_r0, s32 *, 0x82C) = 0;
    func_02123954(temp_r0 + 0x4C, arg0, arg1, sp10, arg3, arg6, &func_02122ed4, temp_r0);
    func_021223c4(temp_r0, arg4, arg5, arg6, &func_02123030, temp_r0);
    return temp_r0;
}
