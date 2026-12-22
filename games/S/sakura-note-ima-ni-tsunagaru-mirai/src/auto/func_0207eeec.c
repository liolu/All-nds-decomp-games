#include "m2c.h"

M2C_UNK func_02034c70(); /* extern */
M2C_UNK func_0206f384();                         /* extern */
M2C_UNK func_0206f3b0();                         /* extern */
M2C_UNK func_02073a38();                            /* extern */
extern M2C_UNK data_021ba59c;

void func_0207eeec(void) {
    func_02073a38();
    func_02034c70(&data_021ba59c, 1, 0x35E, 1);
    func_0206f3b0(0xA35);
    func_0206f384(0xA2F);
}
