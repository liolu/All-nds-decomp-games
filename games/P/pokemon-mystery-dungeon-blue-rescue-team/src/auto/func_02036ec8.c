/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02036290();                            /* extern */
M2C_UNK func_02036cd4();                            /* extern */
extern void *data_020e0534;

void func_02036ec8(s32 arg0) {
    M2C_FIELD(data_020e0534, s32 *, 8) = arg0;
    func_02036cd4();
    func_02036290();
}
