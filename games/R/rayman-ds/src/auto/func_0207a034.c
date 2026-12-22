/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02079dd4();                         /* extern */
s32 *func_0207b1d8();      /* extern */
M2C_UNK func_0207bc2c();                       /* extern */

void func_0207a034(void) {
    s32 *temp_r0;

    temp_r0 = func_0207b1d8(0x74, 0, 8);
    func_02079dd4((s16) *temp_r0);
    func_0207bc2c(temp_r0);
}
