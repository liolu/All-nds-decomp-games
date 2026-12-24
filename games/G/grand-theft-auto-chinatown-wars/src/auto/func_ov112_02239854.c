/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov112_0223967c();                /* extern */
M2C_UNK func_ov112_02239880();                /* extern */
extern M2C_UNK data_021e1a3c;

void func_ov112_02239854(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if ((M2C_FIELD(temp_r4, u8 *, 0xA6D) == 0) && (M2C_FIELD(temp_r4, u8 *, 0xA6E) != 0)) {
        func_ov112_0223967c(temp_r4);
        func_ov112_02239880(temp_r4);
    }
}
