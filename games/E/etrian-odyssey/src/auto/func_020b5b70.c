#include "m2c.h"

M2C_UNK _ZN6Random5RandAEm(M2C_UNK);                /* extern */
M2C_UNK func_02016d2c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02019798(M2C_UNK);                     /* extern */
s32 func_02019f34();                                /* extern */
M2C_UNK func_0208ce98(M2C_UNK, M2C_UNK);            /* extern */
extern s32 data_020f2e90;

void func_020b5b70(void) {
    data_020f2e90 = func_02019f34();
    func_02019798(0x6F);
    func_02019798(0x70);
    func_02019798(0x71);
    func_02019798(0x72);
    func_02019798(0x73);
    func_02019798(0x74);
    func_02019798(0x75);
    func_02019798(0x76);
    func_02019798(0x77);
    data_020f2e90 = func_02019f34() - data_020f2e90;
    func_02016d2c(1, 3, 0x1F);
    func_0208ce98(1, 0);
    _ZN6Random5RandAEm(1);
}
