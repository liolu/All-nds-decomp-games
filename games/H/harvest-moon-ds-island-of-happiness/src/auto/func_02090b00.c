#include "m2c.h"

M2C_UNK func_02090ad0();                 /* extern */
M2C_UNK func_02090ae0();                 /* extern */
M2C_UNK func_02090af0();                 /* extern */
extern M2C_UNK data_020ccae4;

void func_02090b00(M2C_UNK arg0, s32 arg1) {
    func_02090ad0(arg0, (u8) (M2C_FIELD(&data_020ccae4, u8 *, 0x14) + arg1));
    func_02090ae0(arg0, (u8) (M2C_FIELD(&data_020ccae4, u8 *, 0x44) + arg1));
    func_02090af0(arg0, (u8) (M2C_FIELD(&data_020ccae4, u8 *, 0x2C) + arg1));
}
