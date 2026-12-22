/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e54();             /* extern */

void func_02029860(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x105) != 7) {
        return;
    }
    if (M2C_FIELD(arg1, u8 *, 0x104) != 0x10) {
        return;
    }
    func_02000e54(arg0, 0xC);
    M2C_FIELD(arg0, void **, 0x54) = arg1;
}
