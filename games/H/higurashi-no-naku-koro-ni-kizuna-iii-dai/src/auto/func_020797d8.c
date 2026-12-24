#include "m2c.h"

void func_02079994();
void func_020796e8();
extern M2C_UNK data_02240444;

void func_020797d8(void) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02079994(var_r4);
        func_020796e8((s32) M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02240444 + var_r4 * 0xB4)), s16 *, 0xCB0),
                      (s32) M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02240444 + var_r4 * 0xB4)), s16 *, 0xCB2), var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x18);
}
