/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02001304();                       /* extern */
s32 func_02002730();                         /* extern */
M2C_UNK func_020061c8();                            /* extern */
M2C_UNK func_0208f148();                    /* extern */
M2C_UNK func_02095568();       /* extern */
extern M2C_UNK data_020b7508;
extern M2C_UNK data_020bff18;
extern M2C_UNK data_020bff34;

s32 func_020060e8(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    func_020061c8();
    if ((arg1 < 0) || (arg1 >= 6)) {
        return 0;
    }
    func_0208f148(*((M2C_UNK *) ((s8 *) &data_020b7508 + (arg1 * 4))), arg0 + 0xD50E8);
    M2C_FIELD(arg0, s32 *, 0xD50E8) = 0;
    switch (arg1) {
        default:
            break;
        case 0:
        case 5:
            temp_r0                         = func_02002730(0x8000);
            M2C_FIELD(arg0, s32 *, 0xD502C) = temp_r0;
            M2C_FIELD(arg0, s32 *, 0xD50F0) = temp_r0;
            M2C_FIELD(arg0, s32 *, 0xD50F4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD502C) + 0x4000);
            func_02095568(0, M2C_FIELD(arg0, s32 *, 0xD502C), 0x8000);
            break;
        case 3:
            temp_r0_2                       = func_02001304(&data_020bff18);
            M2C_FIELD(arg0, s32 *, 0xD502C) = temp_r0_2;
            M2C_FIELD(arg0, s32 *, 0xD50F0) = temp_r0_2;
            break;
        case 4:
            temp_r0_3                       = func_02001304(&data_020bff34);
            M2C_FIELD(arg0, s32 *, 0xD502C) = temp_r0_3;
            M2C_FIELD(arg0, s32 *, 0xD50F0) = temp_r0_3;
            break;
    }
    return 1;
}
