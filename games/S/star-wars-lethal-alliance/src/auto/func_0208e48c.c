#include "m2c.h"

M2C_UNK func_0208cd78();                            /* extern */

void func_0208e48c(void *arg0) {
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x28) << 0x1F) >> 0x1F;
    switch (temp_r1) {                              /* irregular */
        case 1:
            M2C_FIELD(arg0, s32 *, 0xC) = 0x06200000;
            break;
        case 0:
            M2C_FIELD(arg0, s32 *, 0xC) = 0x06000000;
            break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        return;
    }
    func_0208cd78();
}
