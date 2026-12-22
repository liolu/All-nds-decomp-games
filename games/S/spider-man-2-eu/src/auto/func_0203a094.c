/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0203a0e4();             /* extern */
M2C_UNK func_0203a0f0();                            /* extern */

void func_0203a094(void *arg0) {
    s32 sp0;
    s32 temp_ip;

    func_0203a0f0();
    sp0     = 0;
    temp_ip = M2C_FIELD(arg0, s32 *, 8);
    func_0203a0e4(&sp0, M2C_FIELD(arg0, s32 *, 0x14) + (temp_ip * 4),
                  ((M2C_FIELD(arg0, s32 *, 0xC) - temp_ip) & 0x1FFFFF) | 0x05000000);
}
