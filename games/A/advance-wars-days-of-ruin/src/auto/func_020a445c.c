#include "m2c.h"

M2C_UNK func_020a4154();                            /* extern */
M2C_UNK func_020a4250();                            /* extern */
M2C_UNK func_020a434c();                            /* extern */
extern void **data_027e0058;
extern s32 data_027e00c8;
extern s32 data_027e01d8;

void func_020a445c(void) {
    s32 temp_r4;
    u8 temp_r0;

    temp_r4       = data_027e01d8;
    data_027e01d8 = data_027e00c8;
    temp_r0       = M2C_FIELD(*data_027e0058, u8 *, 0x5158);
    switch (temp_r0) {
        case 0:
            break;
        default:
            break;
        case 1:
            func_020a4154();
            break;
        case 2:
            func_020a4250();
            break;
        case 3:
            func_020a434c();
            break;
    }
    data_027e01d8 = temp_r4;
}
