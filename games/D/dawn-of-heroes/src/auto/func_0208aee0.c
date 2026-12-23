/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208ae28();                                /* extern */
M2C_UNK func_02092e1c();               /* extern */
M2C_UNK func_02094058();         /* extern */
M2C_UNK func_0209439c();                    /* extern */
s32 func_02095490();                   /* extern */
extern M2C_UNK data_020c7588;

s32 func_0208aee0(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_0208ae28();
    if (temp_r0 == 0) {
        return 8;
    }
    func_02092e1c(arg0, temp_r0, arg1);
    func_0209439c(temp_r0, arg1);
    temp_r5 = func_02095490(0xA, temp_r0, 0);
    func_02094058(&data_020c7588, temp_r0, 1);
    if (temp_r5 < 0) {
        return 8;
    }
    return 2;
}
