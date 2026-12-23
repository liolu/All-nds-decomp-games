/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02033eac();                      /* extern */
M2C_UNK func_021100bc();                          /* extern */
M2C_UNK func_02110128();                     /* extern */

void func_02033e2c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x28) == 2) {
        func_02110128(M2C_FIELD(arg0, u8 *, 0x38), 0xFFFFFD2D);
    }
    func_021100bc(M2C_FIELD(arg0, u8 *, 0x38));
    func_02033eac(arg0);
}
