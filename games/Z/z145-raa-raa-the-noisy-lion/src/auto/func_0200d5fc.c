/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005168();                         /* extern */
extern M2C_UNK data_0207c100;

void func_0200d5fc(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 != 0xB) {
        return;
    }
    if (arg2 == 0) {
        return;
    }
    M2C_FIELD(&data_0207c100, s32 *, 4) = (s32) (M2C_FIELD(&data_0207c100, s32 *, 4) & ~0x20);
    func_02005168(M2C_FIELD(&data_0207c100, s32 *, 0x51C));
}
