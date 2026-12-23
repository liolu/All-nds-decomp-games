/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02093d44();                            /* extern */
M2C_UNK func_02093e1c();                            /* extern */
extern M2C_UNK data_020c5960;

void func_0207fba8(void) {
    if (M2C_FIELD(&data_020c5960, s32 *, 0x24) == 0) {
        func_02093d44();
        return;
    }
    func_02093e1c();
}
