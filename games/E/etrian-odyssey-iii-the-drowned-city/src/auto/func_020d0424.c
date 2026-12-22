/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
extern M2C_UNK data_02136b9c;

void func_020d0424(void) {
    if (M2C_FIELD(&data_02136b9c, s32 *, 4) == 0) {
        return;
    }
    func_0202b6e4();
    M2C_FIELD(&data_02136b9c, s32 *, 4) = 0;
}
