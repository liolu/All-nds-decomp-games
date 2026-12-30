#include "m2c.h"

M2C_UNK func_02083b9c();           /* extern */
extern M2C_UNK data_020fea78;

void func_020959c4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0xE) != 3) {
        return;
    }
    func_02083b9c(&data_020fea78, arg0 + 0x14);
    M2C_FIELD(arg0, u16 *, 0xE) = 4U;
}
