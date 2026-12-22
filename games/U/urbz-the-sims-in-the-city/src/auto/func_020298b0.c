/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e54();             /* extern */

void func_020298b0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x105) != 7) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    func_02000e54(arg0, 0xC);
}
