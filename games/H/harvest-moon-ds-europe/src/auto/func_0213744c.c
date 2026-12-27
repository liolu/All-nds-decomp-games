#include "m2c.h"

s32 func_02136d10();                                /* extern */
M2C_UNK func_02139b94(s32, M2C_UNK, s32, u32);      /* extern */
M2C_UNK func_02139e70(M2C_UNK, s32, u32);           /* extern */
extern s32 data_021bf4a4;

void func_0213744c(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02136d10();
    if ((data_021bf4a4 != -1) && (arg2 > 0x1CU)) {
        func_02139b94(data_021bf4a4, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02139e70(arg0, temp_ip + arg1, arg2);
}
