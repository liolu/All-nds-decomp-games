#include "m2c.h"

M2C_UNK func_020188ac();                            /* extern */
M2C_UNK func_02125760(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32); /* extern */
extern M2C_UNK data_022bcf4c;

void func_020063cc(void *arg0) {
    func_020188ac();
    if (M2C_FIELD(arg0, u8 *, 0x23C8) == 0) {
        return;
    }
    func_02125760(&data_022bcf4c, 0, 0, arg0 + 0x2A1C, 0);
}
