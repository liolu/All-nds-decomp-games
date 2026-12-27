#include "m2c.h"

M2C_UNK func_0203e554();  /* extern */
s32 func_02084608();                                /* extern */
s32 func_02084ba4(); /* extern */
extern M2C_UNK data_02107b24;

s32 func_02084b18(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, u8 arg6, s32 arg7, u16 arg8) {
    s32 temp_r6;

    if (((u32) (arg1 - 0x2D) <= 0xCU) && (M2C_FIELD(M2C_FIELD(&data_02107b24, void **, 0xA8), s32 *, 0x14) == 0)) {
        return 0;
    }
    temp_r6 = func_02084ba4(arg0, arg1, 0, 0, arg5, (s32) arg6, arg7, (s32) arg8);
    func_0203e554(func_02084608(), arg2, arg3, arg4);
    return temp_r6;
}
