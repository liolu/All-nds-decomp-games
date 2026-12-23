/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02077b68();                   /* extern */
extern s32 data_020af9c0;
extern M2C_UNK data_020c3180;

void func_020303b8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0                                                  = data_020af9c0 + 1;
    data_020af9c0                                            = temp_r0;
    temp_r0_2                                                = func_02077b68(temp_r0, 0, 4);
    data_020af9c0                                            = temp_r0_2;
    *((M2C_UNK *) ((s8 *) &data_020c3180 + (temp_r0_2 * 4))) = arg0;
}
