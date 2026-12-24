/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020151ac();                            /* extern */
M2C_UNK func_021371d8();          /* extern */
extern M2C_UNK data_021714a0;

void func_02015a78(void) {
    M2C_FIELD(&data_021714a0, s32 *, 0x78) = 0;
    func_021371d8(1, 0, 1, 0);
    func_020151ac();
}
