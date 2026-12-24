#include "m2c.h"

s32 func_0206bc80();                                /* extern */
M2C_UNK func_0206f500(s32, M2C_UNK);                /* extern */
M2C_UNK func_0206f518(s32, M2C_UNK);                /* extern */
M2C_UNK func_020a1480(s32, M2C_UNK);                /* extern */
s32 func_020a1884();                                /* extern */
M2C_UNK func_020aa00c(s32, M2C_UNK);                /* extern */

void func_02023b8c(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 4) & 1)) {
        return;
    }
    func_020aa00c(M2C_FIELD(arg0, s32 *, 0x14), 0);
    func_020a1480(func_020a1884(), 1);
    func_0206f518(func_0206bc80(), 0);
    func_0206f500(func_0206bc80(), 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~1);
}
