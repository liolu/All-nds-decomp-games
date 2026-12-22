#include "m2c.h"

s32 func_02097994();                                /* extern */
M2C_UNK func_02097cac();   /* extern */
extern M2C_UNK func_0209ba74;
extern M2C_UNK func_0209bb30;

void func_0209bbb8(void *arg0) {
    func_02097cac(func_02097994(), &func_0209ba74, &func_0209bb30);
    M2C_FIELD(arg0, s8 *, 0x140) = 0;
}
