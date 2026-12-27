#include "m2c.h"

M2C_UNK func_0202b1a4(); /* extern */
M2C_UNK func_0202b1d0();             /* extern */
void *func_0204b094();                           /* extern */
s32 func_0204b684(); /* extern */
extern M2C_UNK data_020ec6ac;

s32 func_0204b5a8(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, u8 arg6, s32 arg7, u16 arg8,
                  u8 arg9) {
    s32 temp_r7;

    if (((u32) (arg1 - 0x2D) <= 0xCU) && (M2C_FIELD(M2C_FIELD(&data_020ec6ac, void **, 0xC0), s32 *, 0x14) == 0)) {
        return 0;
    }
    temp_r7 = func_0204b684(arg0, arg1, 0, 0, arg5, (s32) arg6, arg7, (s32) arg8, (s32) arg9);
    func_0202b1a4(func_0204b094(), arg2, arg3, arg4);
    if ((arg1 >= 0) && (arg1 <= 0xB)) {
        func_0202b1d0(func_0204b094(temp_r7), 8);
        M2C_FIELD(func_0204b094(temp_r7), s32 *, 0x18) = 0;
        M2C_FIELD(func_0204b094(temp_r7), s32 *, 0x14) = 0;
    }
    return temp_r7;
}
