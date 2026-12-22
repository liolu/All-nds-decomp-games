/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9220();                             /* extern */
M2C_UNK func_0203aa40(); /* extern */
s32 func_0206ec5c();                     /* extern */
s32 func_0207ae10();                                /* extern */
s32 func_0207ae28();                             /* extern */
M2C_UNK func_0208f834(); /* extern */
M2C_UNK func_020a6f8c_unk(); /* extern */
extern M2C_UNK data_020d6d0c;

void func_0208f978(void *arg0, M2C_UNK arg1) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0xBC);
    temp_r7 = func_0206ec5c(temp_r0, M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x688), s32 *, 4) - 1);
    temp_r5 = func_0207ae10();
    func_0208f834(arg0, arg1, 0x28E, func_0207ae28(temp_r7), temp_r5);
    temp_r6 = func_01ff9220(M2C_FIELD(&data_020d6d0c, s32 *, 0x144));
    func_020a6f8c_unk(arg1, temp_r6, func_01ff9220(M2C_FIELD(&data_020d6d0c, s32 *, 0x148)), temp_r7, -1, 0, 0xFF, 1, 0, 0, 0);
    func_0203aa40(arg1, 0x3F800000, 0x3F800000, 0, 0);
}
