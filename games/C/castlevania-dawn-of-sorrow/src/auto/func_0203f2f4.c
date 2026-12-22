/* compiler: 1.2/sp2p3 -O2,p */
#include "m2c.h"

M2C_UNK func_02041798();               /* extern */
extern M2C_UNK data_02079f5c;
extern M2C_UNK data_0209e700;

void func_0203f2f4(void) {
    s32 var_r4;
    s32 var_r8;

    var_r4 = 0;
    if ((s32) (M2C_FIELD(&data_02079f5c, u16 *, 2) + 1) <= 0) {
        return;
    }
    var_r8 = 0;
    do {
        func_02041798(0, var_r8, *((M2C_UNK *) ((s8 *) &data_0209e700 + (var_r4 * 4))));
        var_r4 += 1;
        var_r8 += 2;
    } while (var_r4 < (s32) (M2C_FIELD(&data_02079f5c, u16 *, 2) + 1));
}
