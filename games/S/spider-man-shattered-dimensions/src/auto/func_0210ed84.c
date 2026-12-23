/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0210e7e0();                                /* extern */
extern M2C_UNK data_02165264;

s32 func_0210ed84(u32 arg0) {
    switch (arg0) {
        case 0:
            return 0x02166FE0;
        case 2:
            if (M2C_FIELD(&data_02165264, s32 *, 4) == 0) {
                return 0;
            }
            if ((func_0210e7e0() & 0xF) == 1) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x01FFC600;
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
