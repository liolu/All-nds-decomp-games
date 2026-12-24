/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov132_02235dbc();                   /* extern */
M2C_UNK func_ov132_02235e08();                      /* extern */
extern M2C_UNK data_ov132_022369a0;

void func_ov132_02235f7c(void) {
    if (M2C_FIELD(&data_ov132_022369a0, s32 *, 8) == 0) {
        if ((M2C_FIELD(&data_ov132_022369a0, s32 *, 0x10) == 0) && (M2C_FIELD(&data_ov132_022369a0, u8 *, 0) == 0)) {
            func_ov132_02235dbc(1);
            return;
        }
        func_ov132_02235e08();
    }
}
