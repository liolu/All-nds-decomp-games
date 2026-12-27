#include "m2c.h"

s32 func_0212a7a4();                                /* extern */
M2C_UNK func_0212d644(s32, M2C_UNK, s32, u32);      /* extern */
M2C_UNK func_0212d920(M2C_UNK, s32, u32);           /* extern */
extern s32 data_021cddc8;

void func_0212aeac(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0212a7a4();
    if ((data_021cddc8 != -1) && (arg2 > 0x1CU)) {
        func_0212d644(data_021cddc8, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0212d920(arg0, temp_ip + arg1, arg2);
}
