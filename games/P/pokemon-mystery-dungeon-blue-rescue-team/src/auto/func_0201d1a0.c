/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0207840c(); /* extern */
extern M2C_UNK data_0210aee0;

void func_0201d1a0(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_FIELD(&data_0210aee0, s32 *, 0xC4) = arg0;
    M2C_FIELD(&data_0210aee0, s32 *, 0xC0) = arg1;
    func_0207840c(arg2, &data_0210aee0, arg3);
}
