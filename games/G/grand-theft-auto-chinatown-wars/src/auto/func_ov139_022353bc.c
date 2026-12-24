/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8(); /* extern */
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1b3c;

void func_ov139_022353bc(void) {
    if (M2C_FIELD(&data_021e1b3c, s32 *, 0x40) == 1) {
        M2C_FIELD(&data_02178a20, s8 *, 0xE) = 1;
        func_020515b8(&data_021e1a3c, 8, 0, 0, 0, 0);
    }
}
