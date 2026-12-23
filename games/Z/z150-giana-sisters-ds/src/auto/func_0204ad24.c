/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020396ec();                      /* extern */
M2C_UNK func_0204ad54();                     /* extern */
M2C_UNK func_0204b090();                      /* extern */
extern M2C_UNK data_02060128;

void *func_0204ad24(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02060128;
    if (M2C_FIELD(arg0, s32 *, 0x68) != 4) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x6C);
        if (temp_r0 != 0) {
            func_0204ad54(temp_r0, M2C_FIELD(arg0, u8 *, 4));
        }
    }
    func_0204b090(arg0);
    func_020396ec(arg0);
    return arg0;
}
