/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cf430();        /* extern */
M2C_UNK func_020cf4bc();        /* extern */
extern s32 data_027e038c;
extern s32 data_027e0390;

void func_0205f90c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xC34) == 0) {
        return;
    }
    func_020cf4bc(arg0 + 0x24, data_027e0390, 0xC00);
    func_020cf430(arg0 + 0x24, data_027e038c, 0x10);
}
