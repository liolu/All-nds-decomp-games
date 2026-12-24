/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_ov103_022271b0();              /* extern */
M2C_UNK func_ov103_02227f84();         /* extern */
M2C_UNK func_ov103_02228600();                      /* extern */

void func_ov103_022285b8(s32 arg0) {
    if (func_02016cd0(arg0 + 0x24) != 0) {
        func_02016c80(arg0 + 0x24);
    }
    func_ov103_02227f84(arg0 + 0x160C, 1, 1);
    func_ov103_022271b0(arg0 + 0x16F8, 4);
    func_ov103_02228600();
    func_ov103_022271b0(arg0 + 0x16F8, 5);
    func_ov103_02228600();
}
