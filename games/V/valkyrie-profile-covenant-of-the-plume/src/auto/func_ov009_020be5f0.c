#include "m2c.h"

M2C_UNK func_02007164();       /* extern */
M2C_UNK func_02079d4c();                         /* extern */
extern s32 data_020be0f8;

void func_ov009_020be5f0(void) {
    func_02079d4c(data_020be0f8);
    func_02007164(0, 0x06860000, 0x20000);
}
