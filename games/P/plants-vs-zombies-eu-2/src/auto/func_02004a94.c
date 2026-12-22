/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004464();                 /* extern */
M2C_UNK func_02004638();                            /* extern */
s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */
extern M2C_UNK data_020fe504;

void func_02004a94(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_02006660();
    temp_r5 = *M2C_FIELD(&data_020fe504, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_02004464(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_02004638();
    func_02006674(temp_r4);
}
