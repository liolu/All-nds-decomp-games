#include "m2c.h"

void *func_01ffa444();            /* extern */
M2C_UNK func_020b3c44();                            /* extern */
extern M2C_UNK data_0212882c;
extern u8 data_02168f0c;

void func_020b4bcc(s32 arg0, M2C_UNK arg1) {
    func_020b3c44();
    if (data_02168f0c != 0) {
        return;
    }
    M2C_FIELD(func_01ffa444(&data_0212882c, arg1), s32 *, 0x5C) = arg0;
}
