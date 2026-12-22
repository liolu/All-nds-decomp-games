/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

M2C_UNK func_0206d8d8();                    /* extern */
s32 func_02089754();                                /* extern */
s32 func_020897ec();                                /* extern */
s32 func_02089860();                             /* extern */
extern M2C_UNK data_02113fb4;
extern void *data_021420d0;

void func_02089900(void) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r5_2;
    void *temp_r1;

    var_r5 = 0;
    do {
        func_0206d8d8(var_r5, *((M2C_UNK *) ((s8 *) &data_02113fb4 + (var_r5 * 4))));
        var_r5 += 1;
    } while (var_r5 < 8);
    var_r5_2 = 0;
    do {
        temp_r0 = func_02089860(var_r5_2);
        temp_r1 = data_021420d0 + (var_r5_2 * 4);
        var_r5_2 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x14) = temp_r0;
    } while (var_r5_2 < 3);
    M2C_FIELD(data_021420d0, s32 *, 0x20) = func_020897ec();
    M2C_FIELD(data_021420d0, s32 *, 0x24) = func_02089754();
}
