#include "m2c.h"

s32 func_0203fd10();                                /* extern */
M2C_UNK func_02043a10();      /* extern */
M2C_UNK func_02043dbc();           /* extern */
extern s32 data_02067350;

void func_02040c48(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0203fd10();
    if ((data_02067350 != -1) && (arg2 > 0x1CU)) {
        func_02043a10(data_02067350, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02043dbc(arg0, temp_ip + arg1, arg2);
}
