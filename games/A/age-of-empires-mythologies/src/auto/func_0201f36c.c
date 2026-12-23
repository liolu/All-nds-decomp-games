/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f3e8();                      /* extern */
M2C_UNK func_02115b10();                          /* extern */
M2C_UNK func_02115b54();                     /* extern */

void func_0201f36c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02115b54(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02115b10(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0201f3e8(arg0);
}
