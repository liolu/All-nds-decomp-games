/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_020069f4();                            /* extern */
M2C_UNK func_020272ec(); /* extern */
s32 func_02027630();                   /* extern */
M2C_UNK func_020c4c98();                            /* extern */
M2C_UNK func_020c4e28(); /* extern */
extern M2C_UNK data_021db580;
extern M2C_UNK data_021db58c;
extern M2C_UNK func_020c4f18;
extern M2C_UNK func_020c4f1c;

void func_020c4fa0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r4;

    func_020c4e28(arg1, arg2, arg3, arg0, 0xE2C, &func_020c4f1c);
    temp_r4                                = M2C_FIELD(&data_021db580, s32 *, 0x24);
    M2C_FIELD(&data_021db580, s32 *, 0x28) = temp_r4;
    func_020272ec(temp_r4, temp_r4, &func_020c4f18, &data_021db58c, arg4);
    if (func_02027630(temp_r4, arg5, arg6) == 0) {
        func_020069f4();
    }
    M2C_FIELD(&data_021db580, s32 *, 0) = 1;
    M2C_FIELD(&data_021db580, s32 *, 8) = (s32) (M2C_FIELD(&data_021db580, s32 *, 8) | 4);
    func_020c4c98();
}
