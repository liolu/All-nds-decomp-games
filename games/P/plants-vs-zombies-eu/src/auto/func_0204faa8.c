/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0204faf0(); /* extern */
M2C_UNK func_02050234();                /* extern */
extern M2C_UNK data_02107be8;

void func_0204faa8(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_02050234(arg3, 0);
    *arg0 = arg3;
    func_0204faf0(arg0, arg1, arg2, M2C_FIELD(&data_02107be8, s32 *, 8) + (arg3 * 0x10));
}
