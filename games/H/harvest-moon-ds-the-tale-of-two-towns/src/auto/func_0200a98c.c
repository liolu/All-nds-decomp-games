/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200a3a8();                                /* extern */
M2C_UNK func_0200a460();                            /* extern */
M2C_UNK func_0200a4bc();                            /* extern */
M2C_UNK func_0201a8f0();               /* extern */
s32 func_0201a9d0();                             /* extern */
M2C_UNK func_020281e0();                    /* extern */
extern s32 data_0203b298;

s32 func_0200a98c(void) {
    s32 temp_r0;
    s32 temp_r6;

    func_0200a460();
    temp_r6 = func_0201a9d0(data_0203b298);
    temp_r0 = func_0200a3a8();
    func_0201a8f0(data_0203b298, temp_r0, temp_r6);
    func_0200a4bc();
    func_020281e0(temp_r0, temp_r6);
    return temp_r0;
}
