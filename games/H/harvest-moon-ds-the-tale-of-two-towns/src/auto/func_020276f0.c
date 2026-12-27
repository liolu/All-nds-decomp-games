/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202701c();                 /* extern */
M2C_UNK func_020271f0();                            /* extern */
s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
extern M2C_UNK data_0205ff48;

void func_020276f0(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_020295ac();
    temp_r5 = *M2C_FIELD(&data_0205ff48, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_0202701c(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_020271f0();
    func_020295c0(temp_r4);
}
