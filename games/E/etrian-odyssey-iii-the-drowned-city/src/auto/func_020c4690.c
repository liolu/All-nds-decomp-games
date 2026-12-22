/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
M2C_UNK func_0204bb68();                            /* extern */
M2C_UNK func_0204c2c4();                            /* extern */
extern M2C_UNK data_021365e0;

void func_020c4690(void) {
    func_0204c2c4();
    func_0204bb68();
    if (M2C_FIELD(&data_021365e0, s32 *, 4) == 0) {
        return;
    }
    func_0202b6e4();
    M2C_FIELD(&data_021365e0, s32 *, 4) = 0;
}
