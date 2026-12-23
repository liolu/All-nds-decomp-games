/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02010be0();                         /* extern */
M2C_UNK func_02012418();                         /* extern */

void func_02010a80(void *arg0) {
    func_02012418(arg0 + 8);
    func_02010be0(arg0 + 0x8C);
    M2C_FIELD(arg0, s8 *, 0xAC) = 0;
    M2C_FIELD(arg0, s8 *, 0xAD) = 0;
}
