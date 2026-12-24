/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02068250();
s32 func_02055674();
s32 func_020516e4();
s32 func_0202ed5c();
s32 func_02007bb8();
s32 func_0202eb6c();
s32 func_0202ed78();
void func_0202ed44();
s32 func_02051660();
void func_02051644();
s32 func_020516a0();                         /* extern */
extern M2C_UNK data_020da76c;
extern M2C_UNK data_020da7d8;
extern M2C_UNK data_020da7ec;

s32 func_0203fb48(s32 arg0) {
    s32 temp_r6;
    s32 temp_r5;
    s32 var_r4;
    s32 temp_r1_2;
    s32 temp_r1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r6             = func_020516a0(0x6000);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1700;
    temp_r0_2           = func_02055674(func_02068250(M2C_FIELD(arg0, s32 *, 0x6E4)), temp_r6, 0x6000, 0x6FB);
    if (temp_r0_2 < 0x6FC) {
        temp_r0_3 = func_020516e4(4, 0x6FC);
        var_r4    = temp_r0_3;
        if (var_r4 != 0) {
            var_r4 = func_0202ed5c(temp_r0_3);
        }
        func_02007bb8(temp_r6, *(M2C_UNK *) var_r4, temp_r0_2);
        M2C_FIELD(*(M2C_UNK *) var_r4, s16 *, 0x6FC) = (s16) temp_r0_2;
        temp_r5                                      = func_0202eb6c(var_r4, M2C_FIELD(arg0, s32 *, 0x6CC));
        temp_r1 = **((s32 **) ((s8 *) &data_020da7d8 + (M2C_FIELD(arg0, s32 *, 0x6CC) * 4)));
        if (M2C_FIELD(temp_r1, u8 *, 8) != 1) {
            M2C_FIELD(temp_r1, u8 *, 8) = 1U;
            temp_r1_2                   = M2C_FIELD(arg0, s32 *, 0x6CC);
            func_0202ed78(*((M2C_UNK *) ((s8 *) &data_020da7d8 + (temp_r1_2 * 4))), temp_r1_2);
        }
        if (temp_r5 == 3) {
            *((s8 *) &data_020da76c + M2C_FIELD(arg0, s32 *, 0x6CC)) = 1;
            func_02007bb8(*(M2C_UNK *) var_r4, **((s32 **) ((s8 *) &data_020da7ec + (M2C_FIELD(arg0, s32 *, 0x6CC) * 4))),
                          0x700);
        }
        if (var_r4 != 0) {
            func_0202ed44(var_r4);
            func_02051660(var_r4);
        }
    }
    func_02051644(temp_r6);
    temp_r0                 = (*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1600;
    *(M2C_UNK *) 0x04001000 = temp_r0;
    return temp_r0;
}
