/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020939dc();                      /* extern */

void func_0209408c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x2008) = arg1;
    M2C_FIELD(arg0, s32 *, 0x200C) = arg2;
    func_020939dc(arg0 + 0x2C98);
}
