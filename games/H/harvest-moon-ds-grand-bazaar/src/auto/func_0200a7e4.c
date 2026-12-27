#include "m2c.h"

M2C_UNK func_0200a70c();                            /* extern */
M2C_UNK func_020c6ee4();                            /* extern */
s32 func_02131554();               /* extern */
M2C_UNK func_021315c0();                         /* extern */
extern s32 data_021563d4;

s32 func_0200a7e4(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        return 0;
    }
    temp_r0 = func_02131554(data_021563d4, arg0, -0x20);
    if (temp_r0 == 0) {
        func_0200a70c();
        func_020c6ee4();
    }
    func_021315c0(data_021563d4);
    return temp_r0;
}
