/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0202b12c();                      /* extern */
M2C_UNK func_0203ac10();                            /* extern */
M2C_UNK func_02041808();                      /* extern */
extern M2C_UNK data_020d0678;
extern s32 data_020f10c8;

void *func_0202af68(void *arg0) {
    func_0203ac10();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d0678;
    func_02041808(arg0 + 0x10);
    func_0202b12c(arg0 + 0x1C);
    func_0202b12c(arg0 + 0x28);
    data_020f10c8                = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return arg0;
}
