/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02029a3c();                     /* extern */
s32 func_0202c2d8();                    /* extern */
M2C_UNK func_0202c6b4();                         /* extern */
s32 func_0202dc24();                             /* extern */
M2C_UNK func_0203f8b8();                            /* extern */
M2C_UNK func_0203f9c4();                            /* extern */
extern s32 data_020e059c;

s32 func_0203fb58(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        func_0202c6b4(data_020e059c + 0x348);
        return 0;
    }
    temp_r0 = func_0202dc24(data_020e059c + 0x348);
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
            if (func_0202c2d8(data_020e059c + 0x348, 1) == 0) {
                return 0;
            }
            func_0203f9c4();
            func_0203f8b8();
            return 1;
    }
}
