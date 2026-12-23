/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f55e8();                         /* extern */
M2C_UNK func_020f55f0();                         /* extern */
s32 func_0211bbf0();                          /* extern */
M2C_UNK func_0213e270();                    /* extern */

void func_0211a5ac(void *arg0, s32 *arg1) {
    func_0213e270(arg0 + 0x114, *arg1);
    func_020f55f0(M2C_FIELD(arg0, s32 *, 0x50) + 0x98);
    func_020f55f0(M2C_FIELD(arg0, s32 *, 0x50) + 0x170);
    if ((func_0211bbf0(arg0) != 0) && (*arg1 == 1)) {
        if (4 & M2C_FIELD(arg0, s32 *, 0x64)) {
            func_020f55e8(M2C_FIELD(arg0, s32 *, 0x50) + 0x170);
            return;
        }
        func_020f55e8(M2C_FIELD(arg0, s32 *, 0x50) + 0x98);
    }
}
