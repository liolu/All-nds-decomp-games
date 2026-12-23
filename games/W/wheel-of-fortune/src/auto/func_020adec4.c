/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020ad920();                                /* extern */
extern M2C_UNK data_020f3184;

s32 func_020adec4(u32 arg0) {
    switch (arg0) {
        case 0:
            return 0x020F4F20;
        case 2:
            if (M2C_FIELD(&data_020f3184, s32 *, 4) == 0) {
                return 0;
            }
            if ((func_020ad920() & 0xF) == 1) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x01FFA800;
        case 4:
            return 0x02FE0700;
        case 5:
            return 0x02FFF000;
        case 6:
            return 0x037F8000;
        default:
            return 0;
    }
}
