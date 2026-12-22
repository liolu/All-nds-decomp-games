#include "m2c.h"

s32 func_0203761c();                                /* extern */
u32 func_020477ac();                                /* extern */
extern s32 data_0213db20;

s32 func_020459ec(void) {
    u32 temp_r0;

    if (func_0203761c() != 0) {
        return 1;
    }
    if ((data_0213db20 != 2) && (data_0213db20 != 3) && (data_0213db20 != 4)) {
        return 0xE;
    }
    temp_r0 = func_020477ac();
    switch (temp_r0) {
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            break;
        default:
            break;
        case 1:
            data_0213db20 = 6;
            break;
        case 0:
            data_0213db20 = 6;
            break;
        case 8:
            data_0213db20 = 5;
            break;
    }
    return 0;
}
