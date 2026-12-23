/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020421fc();                                /* extern */
M2C_UNK func_0204ce14();              /* extern */
extern M2C_UNK data_ov000_02090f6c;
extern M2C_UNK data_ov001_02093a0c;

s32 func_02010ed4(void) {
    s32 temp_r0;

    temp_r0 = func_020421fc();
    func_0204ce14(temp_r0, &data_ov000_02090f6c);
    func_0204ce14(temp_r0, &data_ov001_02093a0c);
    return temp_r0;
}
