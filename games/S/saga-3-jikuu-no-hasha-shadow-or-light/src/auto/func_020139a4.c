/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0201335c();                                /* extern */
extern M2C_UNK data_0213656c;

s32 func_020139a4(u32 arg0) {
    switch (arg0) {
        case 0:
            return 0x02183F80;
        case 2:
            if (M2C_FIELD(&data_0213656c, s32 *, 4) == 0) {
                return 0;
            }
            if ((func_0201335c() & 0xF) == 1) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x01FFECE0;
        case 4:
            return 0x027E0780;
        case 5:
            return 0x02FFF000;
        case 6:
            return 0x037F8000;
        default:
            return 0;
    }
}
