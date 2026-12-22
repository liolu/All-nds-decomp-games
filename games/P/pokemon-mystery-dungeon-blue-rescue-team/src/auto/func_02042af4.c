/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_02009110();                                /* extern */
M2C_UNK func_02029a3c();                     /* extern */
s32 func_0202c2d8();                 /* extern */
M2C_UNK func_0202c6b4();                      /* extern */
s32 func_0202dc24();                          /* extern */
M2C_UNK func_02042674();                            /* extern */
M2C_UNK func_020428f8();                            /* extern */
M2C_UNK func_02042ad0();                            /* extern */
extern void *data_020decf8;
extern void *data_020e05b4;

s32 func_02042af4(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        func_0202c6b4(data_020e05b4 + 0x40);
        return 0;
    }
    temp_r0 = func_0202dc24(data_020e05b4 + 0x40);
    switch (temp_r0) {                              /* irregular */
        case 2:
            func_02029a3c(1);
            return 2;
        case 1:
            if ((M2C_FIELD(data_020e05b4, s32 *, 0x3C) == 2) &&
                (func_02042ad0(), (func_02009110() > (s32) M2C_FIELD(data_020decf8, s32 *, 0x234)))) {
                func_02029a3c(2);
            } else {
                func_02029a3c(0);
            }
            return 3;
        case 4:
            func_02029a3c(4);
            return 4;
        default:
            if (func_0202c2d8(data_020e05b4 + 0x40, 1) == 0) {
                return 0;
            }
            func_020428f8();
            func_02042674();
            return 1;
    }
}
