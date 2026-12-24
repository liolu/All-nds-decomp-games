/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8(); /* extern */
M2C_UNK func_0209ad90();              /* extern */
extern M2C_UNK data_02178120;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021eb1d4;

void func_02054988(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if (M2C_FIELD(&data_02178120, u8 *, 0x17) != 0) {
        func_020515b8(&data_021e1a3c, 0xD, 0, 0, 0, 0);
        return;
    }
    M2C_FIELD(&data_02178a20, s8 *, 0xC) = 0;
    func_0209ad90(&data_021eb1d4, 3);
    M2C_FIELD(temp_r4, s8 *, 0xB4) = 1;
}
