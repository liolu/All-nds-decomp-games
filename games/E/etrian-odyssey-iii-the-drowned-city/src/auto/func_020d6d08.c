/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
extern M2C_UNK data_02136bdc;

void func_020d6d08(void) {
    if (M2C_FIELD(&data_02136bdc, s32 *, 4) == 0) {
        return;
    }
    func_0202b6e4();
    M2C_FIELD(&data_02136bdc, s32 *, 4) = 0;
}
