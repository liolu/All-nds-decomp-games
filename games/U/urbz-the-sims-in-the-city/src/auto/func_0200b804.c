/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_02000e54();             /* extern */
M2C_UNK func_02064144();                     /* extern */

void func_0200b804(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x105) != 0) {
        return;
    }
    func_02064144(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s8 *, 0x11C));
    func_02000e20(arg0, 0x10);
    func_02000e54(arg0, 2);
}
