#include "m2c.h"

s32 func_0206dc10();
s32 func_02077188(s32 arg0) {
    u8 temp_r0;

    if (func_0206dc10(arg0) != 0) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0x305);
        switch (temp_r0) {
            case 0:
                if (M2C_FIELD(arg0, u8 *, 0x306) == 0x30) {
                    return 1;
                }
                break;
            case 1:
            case 2:
                break;
            case 3:
            case 4:
            case 5:
            case 6:
                if (M2C_FIELD(arg0, u8 *, 0x306) == 0x30) {
                    return 1;
                }
                break;
        }
    }
    return 0;
}
