/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov132_02235cd0();                   /* extern */
M2C_UNK func_ov132_02235d1c();                      /* extern */
extern M2C_UNK data_ov132_022369a0;

void func_ov132_02235fa4(void) {
    if (M2C_FIELD(&data_ov132_022369a0, s32 *, 8) == 0) {
        if ((M2C_FIELD(&data_ov132_022369a0, s32 *, 0x10) == 0) && (M2C_FIELD(&data_ov132_022369a0, u8 *, 0) == 0)) {
            func_ov132_02235cd0(1);
            return;
        }
        func_ov132_02235d1c();
    }
}
