#include "m2c.h"

s32 func_02048688();                                /* extern */
M2C_UNK func_02048690();                    /* extern */
M2C_UNK func_0205df88();                            /* extern */
extern M2C_UNK data_0213e144;

void func_0205e178(void) {
    s32 var_r5;

    if (M2C_FIELD(&data_0213e144, s32 *, 0x10) == 0) {
        return;
    }
    var_r5 = func_02048688() - 1;
    if (var_r5 < 0) {
        return;
    }
    do {
        func_02048690(M2C_FIELD(&data_0213e144, s32 *, 0x10), var_r5);
        func_0205df88();
        var_r5 -= 1;
    } while (var_r5 >= 0);
}
