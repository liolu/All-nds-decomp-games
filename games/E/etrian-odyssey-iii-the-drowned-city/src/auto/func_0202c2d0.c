/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02026268();                 /* extern */
M2C_UNK func_02026294();                      /* extern */
M2C_UNK func_0202c59c();                     /* extern */
extern s16 data_020fedac;
extern M2C_UNK data_020fedb0;
extern M2C_UNK data_020ff324;

void func_0202c2d0(u32 arg0, M2C_UNK arg1) {
    s16 var_r8;
    u32 var_r10;
    void *temp_r0;
    void *temp_r9;

    var_r10 = arg0;
    if (var_r10 > 0xFFFFU) {
        var_r10 = 0xFFFF;
    }
    func_0202c59c(arg1);
    var_r8 = 0;
    do {
        if (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020fedb0 + (data_020fedac * 0xE0))), u16 *, 0x2C4) & (1 << var_r8)) {
            temp_r9 = (M2C_UNK *) ((s8 *) &data_020ff324 + (var_r8 * 4));
            func_02026268(temp_r9, var_r10);
            func_02026294(temp_r9);
            temp_r0                          = (M2C_UNK *) ((s8 *) &data_020fedb0 + (data_020fedac * 0xE0));
            M2C_FIELD(temp_r0, u16 *, 0x2C4) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x2C4) & (u16) ~(1 << var_r8));
        }
        var_r8 += 1;
    } while ((s32) var_r8 < 8);
}
