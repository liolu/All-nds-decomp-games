#include "m2c.h"

M2C_UNK func_02034c70(); /* extern */
M2C_UNK func_02042afc();         /* extern */
M2C_UNK func_0206f384();                         /* extern */
M2C_UNK func_0206f3b0();                         /* extern */
M2C_UNK func_02073a38();                            /* extern */
extern M2C_UNK data_021ba59c;
extern M2C_UNK data_021c0648;

void func_02070bd4(void *arg0) {
    func_02073a38();
    func_0206f384(0xA37);
    func_0206f3b0(0xA35);
    func_02034c70(&data_021ba59c, 1, 0x35E, 1);
    func_02034c70(&data_021ba59c, 0, 0x35D, 1);
    if (M2C_FIELD(arg0, s32 *, 0x4EC) != 0) {
        return;
    }
    func_02042afc(&data_021c0648, M2C_FIELD(arg0, u16 *, 0xAE), M2C_FIELD(arg0, u16 *, 0xAC));
}
