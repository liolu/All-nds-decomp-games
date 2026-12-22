#include "m2c.h"

M2C_UNK func_0208c9c0();                      /* extern */
M2C_UNK func_02095ea4();                          /* extern */
M2C_UNK func_02095f44();                     /* extern */

void func_0208c920(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02095f44(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02095ea4(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0208c9c0(arg0);
}
