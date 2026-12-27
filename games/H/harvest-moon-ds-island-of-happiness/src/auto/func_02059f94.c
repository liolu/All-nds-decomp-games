#include "m2c.h"

M2C_UNK func_02046e5c();           /* extern */
M2C_UNK func_0206299c();           /* extern */
extern s32 data_0211520c;
extern s32 data_02115210;

void func_02059f94(s32 arg0, M2C_UNK arg1, void *arg2, s32 arg3) {
    func_0206299c(data_0211520c, arg1, M2C_FIELD(arg2, s32 *, 4) + (arg3 * 0x10));
    func_02046e5c(data_02115210, arg1, arg3);
}
