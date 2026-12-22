/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020854ac();                                /* extern */
M2C_UNK func_02091dac(); /* extern */
extern M2C_UNK data_02119718;
extern M2C_UNK data_02119760;

void func_02091b00(M2C_UNK arg0, M2C_UNK arg1) {
    if (M2C_FIELD(&data_02119718, s32 *, 4) == 1) {
        return;
    }
    if (func_020854ac() == 1) {
        return;
    }
    func_02091dac(&data_02119760, arg0, arg1);
    M2C_FIELD(&data_02119718, s32 *, 4) = 1;
}
