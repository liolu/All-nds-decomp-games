/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9028();            /* extern */
M2C_UNK func_01ffba44();       /* extern */
s32 func_0200c754();                                /* extern */
s32 func_0201584c();                          /* extern */

void func_02013fcc(void *arg0) {
    s32 temp_r0;

    func_01ff9028(arg0, 8, 1);
    func_01ff9028(arg0, 9, 0);
    M2C_FIELD(arg0, s16 *, 0x4FC) = (s16) (0x3C * func_0200c754());
    temp_r0                       = func_0201584c(arg0);
    func_01ffba44(arg0, temp_r0, temp_r0, temp_r0);
}
