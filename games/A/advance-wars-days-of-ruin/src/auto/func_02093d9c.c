#include "m2c.h"

s32 func_02091e14();                                /* extern */
M2C_UNK func_020d4bd4();                            /* extern */
M2C_UNK func_020d9394();                            /* extern */
extern s32 data_027e00c8;
extern s32 data_027e01d8;

s32 func_02093d9c(void *arg0) {
    s32 var_r0;
    u8 var_r0_2;

    var_r0 = func_02091e14();
    if (var_r0 == 3) {
        if (data_027e01d8 == data_027e00c8) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 != 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    }
    switch (var_r0) {                               /* irregular */
        case 0:
            func_020d4bd4();
            break;
        case 1:
            func_020d9394();
            break;
        case 2:
            func_020d4bd4();
            func_020d9394();
            break;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x10);
    return 1;
}
