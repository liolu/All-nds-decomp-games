/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2b90();         /* extern */
M2C_UNK func_ov101_02225800();                      /* extern */
M2C_UNK func_ov101_02225818();  /* extern */

void func_ov101_022257d4(s32 arg0, s32 arg1) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_020a2b90(&sp4, arg1, arg0);
    func_020a2b90(&sp0, arg0 + 4, arg1 + 4);
    func_ov101_02225818(&sp4, &sp0);
    func_ov101_02225800();
}
