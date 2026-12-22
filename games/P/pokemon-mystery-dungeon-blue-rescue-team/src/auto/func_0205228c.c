/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02029a3c();                     /* extern */
s32 func_0202c2d8();                    /* extern */
M2C_UNK func_0202c6b4();                         /* extern */
s32 func_0202dc24();                             /* extern */
M2C_UNK func_02051fb0();                            /* extern */
M2C_UNK func_020520e4();                            /* extern */
extern s32 data_020e0610;

s32 func_0205228c(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        func_0202c6b4(data_020e0610 + 0x38);
        return 0;
    }
    temp_r0 = func_0202dc24(data_020e0610 + 0x38);
    switch (temp_r0) {                              /* irregular */
        case 2:
            func_02029a3c(1);
            return 2;
        case 1:
            func_02029a3c(0);
            return 3;
        case 4:
            func_02029a3c(4);
            return 4;
        default:
            if (func_0202c2d8(data_020e0610 + 0x38, 1) == 0) {
                return 0;
            }
            func_020520e4();
            func_02051fb0();
            return 1;
    }
}
