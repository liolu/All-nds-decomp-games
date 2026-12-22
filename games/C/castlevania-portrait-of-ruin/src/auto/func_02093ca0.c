/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0209366c();                            /* extern */
extern M2C_UNK data_021c8d04;

void func_02093ca0(void) {
    if (M2C_FIELD(&data_021c8d04, s32 *, 0) == 0) {
        return;
    }
    if (M2C_FIELD(&data_021c8d04, s32 *, 4) != 1) {
        return;
    }
    func_0209366c();
}
