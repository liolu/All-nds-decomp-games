/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02026268();                 /* extern */
s32 func_0202baf0();                                /* extern */
extern M2C_UNK data_020fedb0;
extern M2C_UNK data_020ff31c;

void func_0202bc88(u32 arg0) {
    s32 temp_r0;
    u32 var_r4;

    var_r4  = arg0;
    temp_r0 = func_0202baf0();
    if (var_r4 > 0xFFFFU) {
        var_r4 = 0xFFFF;
    }
    func_02026268((M2C_UNK *) ((s8 *) &data_020ff31c + (temp_r0 * 4)), var_r4);
    M2C_FIELD(&data_020fedb0, s32 *, 0x5BC) = -1;
}
