/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205c7c0();      /* extern */
s32 *func_0205d25c();                            /* extern */

void func_0205c660(void *arg0, s32 arg1) {
    s32 *temp_r0;

    temp_r0  = func_0205d25c(M2C_FIELD(arg0, s32 *, 0x10));
    *temp_r0 = arg1;
    func_0205c7c0(arg0, temp_r0, 0);
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
}
