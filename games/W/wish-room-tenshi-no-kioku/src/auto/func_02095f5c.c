#include "m2c.h"

M2C_UNK func_02083b9c();           /* extern */
extern M2C_UNK data_020fea78;

void func_02095f5c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x10) != 4) {
        return;
    }
    func_02083b9c(&data_020fea78, arg0 + 0x140);
    M2C_FIELD(arg0, s16 *, 0x10) = 5;
}
