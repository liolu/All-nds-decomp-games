/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020efb7c();                         /* extern */
M2C_UNK func_020f0390();                         /* extern */
extern s32 data_02162dec;

void func_020dfeb8(void *arg0, s32 *arg1) {
    if (*arg1 == 0x4F4B5F5F) {
        if (M2C_FIELD(arg0, u8 *, 0xB0) != 0) {
            func_020f0390(data_02162dec);
            return;
        }
        func_020efb7c(data_02162dec);
    }
}
