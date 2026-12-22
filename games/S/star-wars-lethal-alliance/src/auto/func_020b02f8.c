#include "m2c.h"

M2C_UNK func_01ff9b40();              /* extern */
extern s32 data_020e1b28;
extern M2C_UNK data_020e1b78;

void *func_020b02f8(void *arg0) {
    func_01ff9b40(arg0 + 0xC, &data_020e1b78);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) data_020e1b28;
    M2C_FIELD(arg0, s8 *, 0x1C)  = 1;
    M2C_FIELD(arg0, s16 *, 0)    = 0x7FFF;
    return arg0;
}
