/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000eb0();             /* extern */
M2C_UNK func_02000ec8();             /* extern */

void func_0202de0c(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0xC) & 0x400000)) {
        return;
    }
    func_02000ec8(arg0, 2);
    func_02000eb0(arg0, 1);
}
