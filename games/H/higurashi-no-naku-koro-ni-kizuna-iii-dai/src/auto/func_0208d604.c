#include "m2c.h"

void func_0208d5d4();
extern M2C_UNK data_0224532c;
extern M2C_UNK func_0205e210;

void func_0208d604(void) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0208d5d4((u8) var_r4);
        var_r4 += 1;
    } while ((s32) var_r4 < 5);
    M2C_FIELD(&data_0224532c, M2C_UNK **, 0xC) = &func_0205e210;
}
