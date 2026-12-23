/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02041058();                          /* extern */
M2C_UNK func_020410c4();                     /* extern */
M2C_UNK func_0204e7c0();                      /* extern */

void func_0204e744(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_020410c4(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02041058(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0204e7c0(arg0);
}
