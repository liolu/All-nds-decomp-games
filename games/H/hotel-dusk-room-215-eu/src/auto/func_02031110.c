#include "m2c.h"

M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_0208a7c0(); /* extern */
s32 func_0209d940();                             /* extern */
M2C_UNK func_0209deb4();            /* extern */
M2C_UNK func_0209e230();                /* extern */

void func_02031110(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_0209d940(arg0 + 0x1B8);
    if (M2C_FIELD(arg0, s16 *, 0x32A) == 0) {
        func_0209deb4(temp_r0, arg0 + 0x214, arg2);
    } else if (M2C_FIELD(arg0, u8 *, 0x326) != 0) {
        func_0209e230(temp_r0, 1);
    } else if (arg3 != 0) {
        func_0209e230(temp_r0, 1);
    } else {
        func_0209e230(temp_r0, 0);
    }
    M2C_FIELD(arg0, s16 *, 0x32A) = 0;
    M2C_FIELD(arg0, u8 *, 0x326)  = 0U;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s16 *, 0x32A) = 1;
        M2C_FIELD(arg0, u8 *, 0x326)  = 1U;
    }
    switch (arg1) {                                 /* irregular */
        case 0:
            func_0208a7c0(arg0 + 8, 0, 0, 0xFF, 0xBF);
            break;
        case 1:
            func_0208a7c0(arg0 + 8, 0x20, 0, 0xDF, 0xBF);
            break;
    }
    func_0208a778(arg0 + 8, 0, 0, 0);
}
