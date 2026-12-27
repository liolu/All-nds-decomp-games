#include "m2c.h"

s32 func_0212ab78();                                /* extern */
M2C_UNK func_0212d554(s32, M2C_UNK, s32, u32);      /* extern */
M2C_UNK func_0212d958(M2C_UNK, s32, u32);           /* extern */
extern s32 data_021cddc8;

void func_0212b38c(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0212ab78();
    if ((data_021cddc8 != -1) && (arg2 > 0x30U)) {
        func_0212d554(data_021cddc8, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0212d958(arg0, temp_ip + arg1, arg2);
}
