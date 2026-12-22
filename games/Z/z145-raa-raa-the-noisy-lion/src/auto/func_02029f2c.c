/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005a00();                    /* extern */
M2C_UNK func_02006fa0();                            /* extern */
M2C_UNK func_0200737c(); /* extern */
M2C_UNK func_02020f74();                         /* extern */
s32 func_02025d1c();                  /* extern */

void func_02029f2c(void *arg0, M2C_UNK arg1, s32 *arg2, s32 *arg3) {
    s32 temp_r0;

    temp_r0 = func_02025d1c(arg1, arg3);
    func_02005a00(temp_r0, *arg3);
    func_0200737c(0, temp_r0, M2C_FIELD(arg0, s32 *, 0x10), *arg3, 1);
    func_02005a00(M2C_FIELD(arg0, s32 *, 0x10), *arg3);
    func_02006fa0();
    func_02020f74(temp_r0);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x10);
}
