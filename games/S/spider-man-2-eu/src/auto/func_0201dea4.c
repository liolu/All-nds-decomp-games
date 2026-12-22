/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201df98();                     /* extern */
M2C_UNK func_0201e19c();                            /* extern */
extern M2C_UNK data_0215df54;

void func_0201dea4(M2C_UNK arg0, s32 arg1) {
    M2C_FIELD(&data_0215df54, s32 *, 0x54) = arg1;
    func_0201e19c();
    func_0201df98(arg0);
}
