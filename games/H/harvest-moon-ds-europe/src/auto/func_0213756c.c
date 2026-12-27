#include "m2c.h"

s32 func_02136e3c();                                /* extern */
M2C_UNK func_02139aa4(s32, M2C_UNK, s32, u32);      /* extern */
M2C_UNK func_02139ea8(M2C_UNK, s32, u32);           /* extern */
extern s32 data_021bf4a4;

void func_0213756c(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02136e3c();
    if ((data_021bf4a4 != -1) && (arg2 > 0x30U)) {
        func_02139aa4(data_021bf4a4, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02139ea8(arg0, temp_ip + arg1, arg2);
}
