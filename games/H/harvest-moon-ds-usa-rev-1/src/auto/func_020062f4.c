#include "m2c.h"

M2C_UNK func_02017cb8();                            /* extern */
M2C_UNK func_02130740(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32); /* extern */
extern M2C_UNK data_022c7b4c;

void func_020062f4(void *arg0) {
    func_02017cb8();
    if (M2C_FIELD(arg0, u8 *, 0x23C8) == 0) {
        return;
    }
    func_02130740(&data_022c7b4c, 0, 0, arg0 + 0x2A1C, 0);
}
