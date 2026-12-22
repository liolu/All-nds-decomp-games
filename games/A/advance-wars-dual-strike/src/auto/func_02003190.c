/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003d2c();       /* extern */
extern void *data_027e0280;

void func_02003190(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    func_02003d2c(arg0, M2C_FIELD(data_027e0280, s32 *, 8) + ((arg1 >> 1) * 2));
    func_02003d2c(arg0, M2C_FIELD(data_027e0280, s32 *, 0x138) + arg1, arg2);
}
