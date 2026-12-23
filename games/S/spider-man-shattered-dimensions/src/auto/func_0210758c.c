/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210fa0c();                            /* extern */
M2C_UNK func_0210fabc();              /* extern */
extern M2C_UNK data_02164660;
extern M2C_UNK func_021075b0;

void func_0210758c(void) {
    func_0210fa0c();
    M2C_FIELD(&data_02164660, s32 *, 0) = 0;
    M2C_FIELD(&data_02164660, s32 *, 4) = 0;
    func_0210fabc(0xE, &func_021075b0);
    M2C_FIELD(&data_02164660, s32 *, 8) = 0;
}
