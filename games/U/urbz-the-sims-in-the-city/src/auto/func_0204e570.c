/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204e230();           /* extern */
s32 func_020b7e48();                         /* extern */
s32 func_020b7e5c();                         /* extern */

void func_0204e570(void) {
    s32 temp_r4;

    temp_r4 = func_020b7e48(0);
    func_0204e230(0, (temp_r4 + 0x1F) & ~0x1F, func_020b7e5c(0) & ~0x1F);
}
