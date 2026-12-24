#include "m2c.h"

M2C_UNK func_0208374c();              /* extern */
extern M2C_UNK data_020fe578;

void func_0205a15c(s32 arg0) {
    s32 var_r6;
    s32 var_r7;
    void *temp_r8;

    var_r6 = 0;
    var_r7 = arg0 + 0x204;
    do {
        temp_r8 = arg0 + var_r6;
        if (M2C_FIELD(temp_r8, u8 *, 0x200) != 0) {
            func_0208374c(&data_020fe578, var_r7);
            M2C_FIELD(temp_r8, u8 *, 0x200) = 0U;
        }
        var_r6 += 1;
        var_r7 += 0x24;
    } while (var_r6 < 2);
}
