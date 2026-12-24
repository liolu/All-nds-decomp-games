/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2b90();         /* extern */
M2C_UNK func_ov097_02229ba0();                      /* extern */
M2C_UNK func_ov097_02229bb8();  /* extern */

void func_ov097_02229b74(s32 arg0, s32 arg1) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_020a2b90(&sp4, arg1, arg0);
    func_020a2b90(&sp0, arg0 + 4, arg1 + 4);
    func_ov097_02229bb8(&sp4, &sp0);
    func_ov097_02229ba0();
}
