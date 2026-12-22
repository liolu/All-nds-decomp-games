#include "m2c.h"

M2C_UNK func_02034c70(); /* extern */
M2C_UNK func_0206f384();                     /* extern */
M2C_UNK func_0206f3b0();                     /* extern */
s16 func_0206f3dc();                                /* extern */
s16 func_0206f3ec();                                /* extern */
extern M2C_UNK data_021ba59c;

void func_02073a38(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        M2C_FIELD(arg0, s16 *, 0xAC) = func_0206f3dc();
        M2C_FIELD(arg0, s16 *, 0xAE) = func_0206f3ec();
        func_02034c70(&data_021ba59c, 0, 0x35E, 1);
    }
    func_0206f384(0xA30);
    func_0206f3b0(0xA30);
}
