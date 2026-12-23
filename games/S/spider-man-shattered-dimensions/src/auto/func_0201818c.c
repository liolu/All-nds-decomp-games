/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02017e30();                         /* extern */
M2C_UNK func_02017e3c();                         /* extern */
M2C_UNK func_02017e6c();                         /* extern */
M2C_UNK func_0201aefc();                         /* extern */

void func_0201818c(void *arg0) {
    func_0201aefc(M2C_FIELD(arg0, s32 *, 4));
    func_02017e30(M2C_FIELD(arg0, s32 *, 0xC));
    func_02017e3c(M2C_FIELD(arg0, s32 *, 0xC));
    func_02017e6c(M2C_FIELD(arg0, s32 *, 0xC));
}
