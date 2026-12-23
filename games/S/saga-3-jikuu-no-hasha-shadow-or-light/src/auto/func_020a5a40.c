/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020b21a4();                    /* extern */
extern M2C_UNK data_0214ba80;

void func_020a5a40(s32 arg0) {
    func_020b21a4(0, arg0);
    M2C_FIELD(&data_0214ba80, s8 *, 3) = 0x7F;
}
