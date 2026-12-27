/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020d6ce0();                                /* extern */
s32 func_020eadb4();               /* extern */
s32 func_020eb684();           /* extern */
void *func_020ec6e4();              /* extern */
M2C_UNK func_021319a0();                 /* extern */
extern M2C_UNK data_021520a8;
extern M2C_UNK data_021520b0;
extern void *data_0227e364;

void func_020ebaa0(void) {
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r8;
    s32 var_r8_2;
    void *temp_r0;

    temp_r0                                = func_020ec6e4(0x680, 4);
    data_0227e364                          = temp_r0;
    M2C_FIELD(data_0227e364, s32 *, 0x670) = func_020eb684(0x20, temp_r0 + 0x10, 0x30);
    if (func_020d6ce0() == 6) {
        var_r7 = 0;
        var_r8 = 0;
        do {
            M2C_FIELD((data_0227e364 + (var_r7 * 4)), s32 *, 0x674) =
                func_020eadb4(*((M2C_UNK *) ((s8 *) &data_021520a8 + (var_r7 * 4))), 0, 4);
            func_021319a0(data_0227e364 + var_r8, M2C_FIELD((data_0227e364 + (var_r7 * 4)), s32 *, 0x674));
            var_r7 += 1;
            var_r8 += 8;
        } while (var_r7 < 2);
        return;
    }
    var_r8_2 = 0;
    var_r7_2 = 0;
    do {
        M2C_FIELD((data_0227e364 + (var_r8_2 * 4)), s32 *, 0x674) =
            func_020eadb4(*((M2C_UNK *) ((s8 *) &data_021520b0 + (var_r8_2 * 4))), 0, 4);
        func_021319a0(data_0227e364 + var_r7_2, M2C_FIELD((data_0227e364 + (var_r8_2 * 4)), s32 *, 0x674));
        var_r8_2 += 1;
        var_r7_2 += 8;
    } while (var_r8_2 < 2);
}
