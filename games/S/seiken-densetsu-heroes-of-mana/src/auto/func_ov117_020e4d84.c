#include "m2c.h"

M2C_UNK func_ov117_020e3810();                      /* extern */
M2C_UNK func_ov117_020e3d88();                      /* extern */
M2C_UNK func_ov117_020e451c();                      /* extern */
M2C_UNK func_ov117_020e4c60();                      /* extern */
extern M2C_UNK data_ov117_020ed4c0;

void func_ov117_020e4d84(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_ov117_020ed4c0, s32 *, 0xaac) << 8) >> 0x10;
    switch (temp_r0) {                              /* irregular */
        case 0x1:
        case 0x2:
        case 0x4:
        case 0x7:
            func_ov117_020e3810();
            return;
        case 0x10:
        case 0x8:
            func_ov117_020e3d88();
            return;
        case 0x40:
        case 0x20:
            func_ov117_020e451c();
            return;
        case 0x100:
        case 0x80:
            func_ov117_020e4c60();
            return;
            return;
    }
}
