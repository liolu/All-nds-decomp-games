#include "m2c.h"

M2C_UNK func_0207a7a4();            /* extern */
M2C_UNK func_02082770();                            /* extern */
s32 func_020bcc04();                                /* extern */
s32 func_020bdcd0();                                /* extern */
M2C_UNK func_020cf80c();                            /* extern */
s32 func_020d4dd0();                                /* extern */
extern void **data_027e0058;

void func_020d54b8(void) {
    func_020cf80c();
    func_0207a7a4(1, 8);
    if (func_020d4dd0() == 0) {
        return;
    }
    if (func_020bcc04() == 0) {
        return;
    }
    if (func_020bdcd0() == 0) {
        return;
    }
    func_02082770();
    M2C_FIELD(*data_027e0058, s16 *, 0x52B4) = 0;
}
