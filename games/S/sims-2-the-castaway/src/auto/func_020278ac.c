#include "m2c.h"

M2C_UNK func_020a1480(s32, M2C_UNK);                /* extern */
s32 func_020a1884();                                /* extern */
M2C_UNK func_020a7c30(s32, M2C_UNK);                /* extern */
M2C_UNK func_020aa00c(s32, M2C_UNK);                /* extern */

void func_020278ac(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 1) {
        return;
    }
    func_020aa00c(M2C_FIELD(arg0, s32 *, 0x18), 1);
    func_020aa00c(M2C_FIELD(arg0, s32 *, 0x1C), 1);
    func_020a7c30(M2C_FIELD(arg0, s32 *, 0x24), -0x40000);
    func_020a1480(func_020a1884(), 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 1);
}
