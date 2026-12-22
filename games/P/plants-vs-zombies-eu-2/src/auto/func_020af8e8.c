/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_02050650(); /* extern */
s32 func_0206eef8();                        /* extern */
extern M2C_UNK data_020ea89c;
extern void *data_021090d0;

void func_020af8e8(s32 *arg0, void *arg1) {
    func_02050650(func_0206eef8(*arg0, M2C_FIELD(arg1, s32 *, 0x34)), &data_020ea89c, 3, 0x14, 0x40C00000);
    M2C_FIELD(arg1, s32 *, 0xC)                                       = 0x19;
    M2C_FIELD(M2C_FIELD(data_021090d0, void **, 0x688), s32 *, 0x184) = 1;
}
