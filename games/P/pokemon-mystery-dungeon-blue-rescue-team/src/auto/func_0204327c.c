/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02029a3c();                     /* extern */
s32 func_0202dc80();                     /* extern */
extern void *data_020e05b8;

s32 func_0204327c(void) {
    s32 temp_r0;

    temp_r0 = func_0202dc80(data_020e05b8, M2C_FIELD(data_020e05b8, s32 *, 0x70));
    switch (temp_r0) {                              /* irregular */
        case 2:
            func_02029a3c(1);
            return 2;
        case 1:
            func_02029a3c(0);
            return 3;
        default:
            return 0;
    }
}
