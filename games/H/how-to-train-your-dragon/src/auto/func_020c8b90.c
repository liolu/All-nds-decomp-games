/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c8288();                                /* extern */
M2C_UNK func_020cc8ec();          /* extern */
M2C_UNK func_020ccdb8();               /* extern */
extern s32 data_020fc4c8;

void func_020c8b90(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_020c8288();
    if ((data_020fc4c8 != -1) && (arg2 > 0x1CU)) {
        func_020cc8ec(data_020fc4c8, arg0, temp_r2 + arg1, arg2);
        return;
    }
    func_020ccdb8(arg0, temp_r2 + arg1, arg2);
}
