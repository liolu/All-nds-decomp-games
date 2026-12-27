#include "m2c.h"

s32 func_02005248();                                /* extern */
M2C_UNK func_0211504c();          /* extern */
s32 func_021150d8();           /* extern */
M2C_UNK func_02115584(); /* extern */
void *func_021217ec();                      /* extern */
extern M2C_UNK data_02153b40;
extern M2C_UNK data_02153b4c;
extern M2C_UNK data_02280a60;

void func_0211520c(M2C_UNK arg0) {
    M2C_UNK var_r1;
    s32 temp_r0;
    s32 temp_r4;

    func_0211504c(arg0, &data_02153b4c);
    temp_r4 = func_02005248();
    func_0211504c(arg0, &data_02153b40);
    temp_r0 = func_021150d8(3, func_02005248(), 0);
    if (temp_r0 == -1) {
        return;
    }
    M2C_FIELD(func_021217ec(M2C_FIELD(&data_02280a60, s32 *, 0x14), temp_r0), s32 *, 8) = temp_r4;
    if (temp_r4 > 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02115584(temp_r0, var_r1, 0, 0, 0);
}
