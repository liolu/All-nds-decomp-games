/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004ad0();                 /* extern */
M2C_UNK func_02004ca4();                            /* extern */
s32 func_02006f08();                                /* extern */
M2C_UNK func_02006f1c();                         /* extern */
extern M2C_UNK data_02079e24;

void func_020050b0(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_02006f08();
    temp_r5 = *M2C_FIELD(&data_02079e24, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_02004ad0(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_02004ca4();
    func_02006f1c(temp_r4);
}
