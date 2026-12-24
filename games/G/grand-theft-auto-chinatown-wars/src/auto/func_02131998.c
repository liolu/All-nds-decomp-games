/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02131a14();                      /* extern */
M2C_UNK func_02137130();                          /* extern */
M2C_UNK func_02137174();                     /* extern */

void func_02131998(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02137174(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02137130(M2C_FIELD(arg0, u8 *, 0x3C));
    func_02131a14(arg0);
}
