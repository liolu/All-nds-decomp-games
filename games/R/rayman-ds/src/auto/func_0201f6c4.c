/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0201d804();                /* extern */
s32 func_0207a4f8();                                /* extern */
s32 func_0207b1d8();           /* extern */
M2C_UNK func_0207bc2c();                         /* extern */

void func_0201f6c4(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0207b1d8(0x66, M2C_FIELD(arg0, u16 *, 2), 4);
    temp_r0 = func_0207a4f8();
    func_0201d804(arg1, temp_r0);
    func_0207bc2c(temp_r0);
    func_0207bc2c(temp_r5);
}
