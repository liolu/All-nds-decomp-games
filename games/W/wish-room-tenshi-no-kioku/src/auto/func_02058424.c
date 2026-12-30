#include "m2c.h"

M2C_UNK func_02083b9c();           /* extern */
extern M2C_UNK data_020fea78;

void func_02058424(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x134) != 3) {
        return;
    }
    func_02083b9c(&data_020fea78, arg0 + 0x138);
    M2C_FIELD(arg0, s32 *, 0x134) = 4;
}
