/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cf184();                            /* extern */
M2C_UNK func_020cf238();              /* extern */
extern M2C_UNK data_0210f4e0;
extern M2C_UNK func_020c3e78;

void func_020c3e58(void) {
    func_020cf184();
    func_020cf238(0xE, &func_020c3e78);
    M2C_FIELD(&data_0210f4e0, s32 *, 4) = 0;
}
