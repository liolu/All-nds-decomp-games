/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
M2C_UNK func_02013f5c();                            /* extern */
extern M2C_UNK data_027e0000;

void func_02013f2c(void) {
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (1 | M2C_FIELD(&data_027e0000, s32 *, 0x3FF8));
    func_02011b48();
    func_02011b74();
    func_02013f5c();
}
