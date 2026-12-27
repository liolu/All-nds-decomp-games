#include "m2c.h"

M2C_UNK func_02013a18();                            /* extern */
M2C_UNK func_0211959c(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32); /* extern */
extern M2C_UNK data_022cbd38;

void func_02006798(void *arg0) {
    func_02013a18();
    if (M2C_FIELD(arg0, u8 *, 0x23C8) == 0) {
        return;
    }
    func_0211959c(&data_022cbd38, 0, 0, arg0 + 0x2A1C, 0);
}
