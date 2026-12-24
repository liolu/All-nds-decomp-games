/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135718();                            /* extern */
M2C_UNK func_021357f0();                            /* extern */
extern M2C_UNK data_021f39cc;

void func_021271a8(void) {
    if (M2C_FIELD(&data_021f39cc, s32 *, 0x24) == 0) {
        func_02135718();
        return;
    }
    func_021357f0();
}
