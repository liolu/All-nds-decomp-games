/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_02050650(); /* extern */
s32 func_0206eef8();                        /* extern */
extern M2C_UNK data_020ea8c8;

void func_020af940(s32 *arg0, void *arg1) {
    func_02050650(func_0206eef8(*arg0, M2C_FIELD(arg1, s32 *, 0x34)), &data_020ea8c8, 3, 0x14, 0x40C00000);
    M2C_FIELD(arg1, s32 *, 0xC) = 0x18;
}
