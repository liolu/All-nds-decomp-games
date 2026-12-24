#include "m2c.h"

M2C_UNK func_020151b8(M2C_UNK, M2C_UNK);            /* extern */
s32 func_0201525c(M2C_UNK);                         /* extern */
M2C_UNK func_020193fc(s32);                         /* extern */
M2C_UNK func_0201db3c(s32);                         /* extern */
M2C_UNK func_0204c1a4(s32);                         /* extern */
M2C_UNK func_02061e40();                            /* extern */

void func_020b8234(void *arg0) {
    func_0201db3c(M2C_FIELD(arg0, s32 *, 0x14));
    func_0204c1a4(M2C_FIELD(arg0, s32 *, 4));
    func_0204c1a4(M2C_FIELD(arg0, s32 *, 8));
    func_0204c1a4(M2C_FIELD(arg0, s32 *, 0xC));
    func_0204c1a4(M2C_FIELD(arg0, s32 *, 0x10));
    if (func_0201525c(0) == 0) {
        func_020151b8(0, 0);
    }
    func_020193fc(0x171);
    func_02061e40();
    func_020193fc(0x173);
    func_02061e40();
}
