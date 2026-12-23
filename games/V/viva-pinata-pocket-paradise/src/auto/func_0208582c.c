/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020858a8();                      /* extern */
M2C_UNK func_0208cd1c();                          /* extern */
M2C_UNK func_0208cd88();                     /* extern */

void func_0208582c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_0208cd88(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_0208cd1c(M2C_FIELD(arg0, u8 *, 0x3C));
    func_020858a8(arg0);
}
