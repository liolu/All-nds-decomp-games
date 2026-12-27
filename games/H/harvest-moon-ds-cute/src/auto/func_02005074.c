#include "m2c.h"

M2C_UNK func_0211959c(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_0211b214(void *);                      /* extern */
extern M2C_UNK data_022cbd38;

void func_02005074(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return;
    }
    func_0211b214(arg0 + 0x14);
    func_0211959c(&data_022cbd38, 0, 0, arg0 + 4, 0);
}
