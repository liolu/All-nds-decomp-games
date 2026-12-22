#include "m2c.h"

s32 func_02044760();                /* extern */
s32 func_020447f0();                         /* extern */
M2C_UNK func_020657f8();   /* extern */
extern M2C_UNK data_020ffc58;
extern M2C_UNK data_021dd238;

void func_020aed68(M2C_UNK arg0, M2C_UNK arg1) {
    M2C_FIELD(&data_021dd238, s32 *, 8) = func_020447f0(M2C_FIELD(&data_020ffc58, u8 *, 0x61), func_02044760(0, 0));
    func_020657f8(6, arg0, arg1);
}
