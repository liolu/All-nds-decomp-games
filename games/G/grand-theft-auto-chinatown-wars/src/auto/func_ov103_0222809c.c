/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov103_02227178();                      /* extern */
M2C_UNK func_ov103_022280bc();                      /* extern */

void func_ov103_0222809c(void *arg0) {
    func_ov103_02227178();
    if (M2C_FIELD(arg0, s32 *, 0x188) != 0) {
        func_ov103_022280bc();
    }
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
}
