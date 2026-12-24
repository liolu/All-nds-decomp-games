#include "m2c.h"

void func_0209a0c4();
extern M2C_UNK data_0210f1ac;
void func_02056d50(void) {
    s32 var_r5;
    var_r5 = 0;
    do {
        func_0209a0c4(
            (u8) var_r5,
            (s32) (*(
                (s16 *) (((s8 *) ((M2C_UNK *) (((s8 *) (&data_0210f1ac)) + (((unsigned long long) var_r5) * 2)))) + 0x14))));
        var_r5 += 1;
    } while (((s32) var_r5) < 8);
}
