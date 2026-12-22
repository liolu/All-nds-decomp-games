/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202b550();               /* extern */

void func_020b9978(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xBC);
    func_0202b550(M2C_FIELD(arg0, s32 *, 0xB8) + 4, temp_r2 & 0x10, temp_r2 & 0x20);
}
