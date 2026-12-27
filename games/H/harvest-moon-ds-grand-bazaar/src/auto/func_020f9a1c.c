#include "m2c.h"

M2C_UNK func_021241ac(); /* extern */
extern M2C_UNK data_0227e668;
extern M2C_UNK func_020fa784;

void func_020f9a1c(M2C_UNK arg0, s32 *arg1) {
    if (M2C_FIELD(M2C_FIELD(&data_0227e668, void **, 0xC), s32 *, 0x18) == 0) {
        return;
    }
    func_021241ac(arg0, *arg1, 0, 0, &func_020fa784, 0);
}
