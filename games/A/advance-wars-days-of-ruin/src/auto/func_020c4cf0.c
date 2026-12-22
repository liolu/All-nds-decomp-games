#include "m2c.h"

M2C_UNK func_02075fd8(); /* extern */
M2C_UNK func_02076010();            /* extern */
M2C_UNK func_02076198();                            /* extern */
extern M2C_UNK data_0212a6b4;

void func_020c4cf0(void *arg0) {
    func_02076010(3, 1);
    func_02075fd8(M2C_FIELD(arg0, s32 *, 0x34), &data_0212a6b4, 0xC34, 3);
    func_02076198();
}
