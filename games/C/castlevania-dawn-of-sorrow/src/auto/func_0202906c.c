/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0204220c();                  /* extern */
M2C_UNK func_020423d0(); /* extern */

void func_0202906c(void *arg0, s32 arg1, s32 arg2) {
    void *temp_ip;

    temp_ip = arg0 + 0xD0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x28) < 0) {
        func_0204220c(arg0, M2C_FIELD((temp_ip + arg1), s8 *, 0x58));
        return;
    }
    if (arg2 == 0) {
        func_020423d0(arg0, M2C_FIELD((temp_ip + arg1), s8 *, 0x58), 0, M2C_FIELD(arg0, s32 *, 0x20),
                      M2C_FIELD(arg0, s32 *, 0x24), 0, 0, 2, 0, 0x40000000, 0);
        return;
    }
    if (arg2 == 1) {
        func_020423d0(arg0, M2C_FIELD((temp_ip + arg1), s8 *, 0x58), 0, M2C_FIELD(arg0, s32 *, 0x20),
                      M2C_FIELD(arg0, s32 *, 0x24), 8, 0, 2, 0, 0x8000, 0);
        return;
    }
    func_0204220c(arg0, M2C_FIELD((temp_ip + arg1), s8 *, 0x58));
}
