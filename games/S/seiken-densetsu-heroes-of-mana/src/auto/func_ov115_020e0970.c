#include "m2c.h"

M2C_UNK func_ov115_020e05ac();                      /* extern */
M2C_UNK func_ov115_020dfd64();                      /* extern */
M2C_UNK func_ov115_020e0108();                      /* extern */
M2C_UNK func_ov115_020e02c8();                      /* extern */
extern M2C_UNK data_ov115_020e4220;

void func_ov115_020e0970(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_ov115_020e4220, s32 *, 0x858) << 0x10) >> 0x18;
    switch (temp_r0) {                              /* irregular */
        case 0x1:
        case 0x2:
        /* fallthrough */
        case 0x80:
        case 0x20:
            func_ov115_020e05ac();
            return;
        case 0x4:
            func_ov115_020e02c8();
            return;
        case 0x18:
            func_ov115_020dfd64();
            return;
        case 0x40:
            func_ov115_020e0108();
            return;
    }
}
