/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02047548();                          /* extern */
M2C_UNK func_0204758c();                     /* extern */
M2C_UNK func_0204b894();                      /* extern */

void func_0204b818(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_0204758c(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02047548(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0204b894(arg0);
}
