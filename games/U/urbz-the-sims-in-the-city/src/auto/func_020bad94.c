/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020ba7dc();             /* extern */

void func_020bad94(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_020ba7dc(arg0, 3);
}
