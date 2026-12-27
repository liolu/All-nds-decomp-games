/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c8c8c();                            /* extern */
M2C_UNK func_02137444();              /* extern */
extern M2C_UNK data_022eaff4;

void func_020fa318(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        return;
    }
    func_020c8c8c();
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_02137444(&data_022eaff4, M2C_FIELD(arg0, u16 *, 0x30));
}
