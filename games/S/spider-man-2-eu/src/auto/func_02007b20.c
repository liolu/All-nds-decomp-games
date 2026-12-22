/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000a84();       /* extern */
M2C_UNK func_020083f8();                      /* extern */

void func_02007b20(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2F4), u8 *, 0x86) == 0) {
        return;
    }
    func_02000a84(M2C_FIELD(arg0, s32 *, 0x2F0) + 0x1C, 0x31, 0x700);
    func_020083f8(arg0);
    M2C_FIELD(arg0, s32 *, 0x390) = 0;
    M2C_FIELD(arg0, s32 *, 0x39C) = 0;
}
