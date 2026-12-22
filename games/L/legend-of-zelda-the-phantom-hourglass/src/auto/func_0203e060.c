#include "m2c.h"

M2C_UNK func_020331c4();                  /* extern */
M2C_UNK func_0203dc10();             /* extern */

void func_0203e060(void *arg0, s8 arg1) {
    func_0203dc10(arg0, 1);
    M2C_FIELD(arg0, s8 *, 0x11E)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x118) = -1;
    func_020331c4(arg0, arg1);
}
