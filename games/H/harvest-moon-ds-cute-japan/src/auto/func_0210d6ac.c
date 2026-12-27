/* compiler: 1.2/base */
#include "m2c.h"

void *func_02127fb4();                  /* extern */
extern void *data_021eeebc;

s32 func_0210d6ac(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    temp_r4 = arg2 - ((s32) M2C_FIELD(func_02127fb4(M2C_FIELD(arg0, s32 *, 0x22C), 0x35), s32 *, 0x10) >> 8);
    temp_r1 = arg3 - ((s32) M2C_FIELD(func_02127fb4(M2C_FIELD(arg0, s32 *, 0x22C), 0x35), s32 *, 0x14) >> 8);
    if ((temp_r4 <= 4) && (temp_r4 >= -4) && (temp_r1 <= 4) && (temp_r1 >= -4) &&
        (arg1 == M2C_FIELD(data_021eeebc, s8 *, 0x11D8))) {
        M2C_FIELD(arg0, s32 *, 0x234) = 0x35;
        return 1;
    }
    temp_r4_2 = arg2 - ((s32) M2C_FIELD(func_02127fb4(M2C_FIELD(arg0, s32 *, 0x22C), 0x36), s32 *, 0x10) >> 8);
    temp_r1_2 = arg3 - ((s32) M2C_FIELD(func_02127fb4(M2C_FIELD(arg0, s32 *, 0x22C), 0x36), s32 *, 0x14) >> 8);
    if ((temp_r4_2 <= 4) && (temp_r4_2 >= -4) && (temp_r1_2 <= 4) && (temp_r1_2 >= -4) &&
        (arg1 == M2C_FIELD(data_021eeebc, s8 *, 0x11E0))) {
        M2C_FIELD(arg0, s32 *, 0x234) = 0x36;
        return 1;
    }
    temp_r4_3 = arg2 - ((s32) M2C_FIELD(func_02127fb4(M2C_FIELD(arg0, s32 *, 0x22C), 0x37), s32 *, 0x10) >> 8);
    temp_r1_3 = arg3 - ((s32) M2C_FIELD(func_02127fb4(M2C_FIELD(arg0, s32 *, 0x22C), 0x37), s32 *, 0x14) >> 8);
    if ((temp_r4_3 <= 4) && (temp_r4_3 >= -4) && (temp_r1_3 <= 4) && (temp_r1_3 >= -4) &&
        (arg1 == M2C_FIELD(data_021eeebc, s8 *, 0x11E8))) {
        M2C_FIELD(arg0, s32 *, 0x234) = 0x37;
        return 1;
    }
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x234);
    if (temp_r1_4 == -1) {
        return 1;
    }
    if (arg1 != M2C_FIELD((data_021eeebc + (temp_r1_4 * 8)), s8 *, 0x1030)) {
        return 1;
    }
    return 0;
}
