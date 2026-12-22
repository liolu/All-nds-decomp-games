/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02029a3c();                     /* extern */
s32 func_0202c2d8();                 /* extern */
M2C_UNK func_0202c6b4();                      /* extern */
s32 func_0202dc24();                          /* extern */
M2C_UNK func_020457b4();                            /* extern */
M2C_UNK func_02045840();                            /* extern */
M2C_UNK func_02045ab4();                            /* extern */
extern void *data_020e05d0;

s32 func_02045c9c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;

    if (arg0 == 0) {
        func_0202c6b4(data_020e05d0 + 0x35C);
        return 0;
    }
    temp_r0 = func_0202dc24(data_020e05d0 + 0x35C);
    switch (temp_r0) {                              /* irregular */
        case 2:
            func_02029a3c(1);
            return 2;
        case 1:
            func_02029a3c(0);
            return 3;
        case 3:
            func_02029a3c(5);
            temp_r0_2 = M2C_FIELD(data_020e05d0, s32 *, 4);
            if (temp_r0_2 >= 2) {
                var_r0 = 1;
            } else {
                var_r0 = temp_r0_2 + 1;
            }
            M2C_FIELD(data_020e05d0, s32 *, 4) = var_r0;
            func_020457b4();
            func_02045ab4();
            func_02045840();
            return 1;
        default:
            if (func_0202c2d8(data_020e05d0 + 0x35C, 1) == 0) {
                return 0;
            }
            func_02045ab4();
            func_02045840();
            return 1;
    }
}
