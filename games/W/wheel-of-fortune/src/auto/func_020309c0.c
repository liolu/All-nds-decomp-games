/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02030a40();                      /* extern */
M2C_UNK func_020af2c8();                          /* extern */
M2C_UNK func_020af324();                     /* extern */

void func_020309c0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x28) == 2) {
        func_020af324(M2C_FIELD(arg0, u8 *, 0x38), 0xFFFFFD2D);
    }
    func_020af2c8(M2C_FIELD(arg0, u8 *, 0x38));
    func_02030a40(arg0);
}
