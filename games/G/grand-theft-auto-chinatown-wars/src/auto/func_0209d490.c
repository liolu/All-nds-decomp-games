/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209d484();                            /* extern */
M2C_UNK func_0209d4c4();              /* extern */
M2C_UNK func_02136e14();            /* extern */

void func_0209d490(void *arg0) {
    func_0209d484();
    if (M2C_FIELD(arg0, u8 *, 0x2FC) != 0) {
        func_0209d4c4(arg0, arg0 + 0x2AC);
        func_02136e14(arg0 + 0x2AC, 0, 0x50);
        M2C_FIELD(arg0, u8 *, 0x2FC) = 0U;
    }
}
