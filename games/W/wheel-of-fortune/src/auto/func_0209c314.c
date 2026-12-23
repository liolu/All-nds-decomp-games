/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0209c330();                         /* extern */
M2C_UNK func_0209e1ac();                         /* extern */
extern M2C_UNK data_020f16c0;

void func_0209c314(void) {
    func_0209e1ac(1);
    M2C_FIELD(&data_020f16c0, s32 *, 0xC) = 1;
    func_0209c330(1);
}
