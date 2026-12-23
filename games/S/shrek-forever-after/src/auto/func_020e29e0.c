/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020ed170();                            /* extern */
M2C_UNK func_020ed220();              /* extern */
extern M2C_UNK data_0214bec0;
extern M2C_UNK func_020e2a04;

void func_020e29e0(void) {
    func_020ed170();
    M2C_FIELD(&data_0214bec0, s32 *, 0) = 0;
    M2C_FIELD(&data_0214bec0, s32 *, 4) = 0;
    func_020ed220(0xE, &func_020e2a04);
    M2C_FIELD(&data_0214bec0, s32 *, 8) = 0;
}
