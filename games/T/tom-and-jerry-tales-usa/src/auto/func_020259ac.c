#include "m2c.h"

extern s32 data_020692cc;
extern M2C_UNK data_0206b8f8;
extern s32 data_0206e664;
extern M2C_UNK data_020877b0;

void func_020259ac(void) {
    switch (M2C_FIELD(&data_020877b0, u32 *, 0x1C)) {
        default:
            break;
        case 0:
            data_020692cc = 1;
            break;
        case 3:
            data_020692cc = 3;
            break;
        case 1:
            data_020692cc = 2;
            break;
        case 2:
            data_020692cc = 4;
            break;
    }
    if (M2C_FIELD(&data_0206b8f8, s32 *, 4) == 6) {
        data_0206e664 = 1;
    }
}
