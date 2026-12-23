/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e740();                      /* extern */
M2C_UNK func_020217ec();                         /* extern */
M2C_UNK func_02021918();                    /* extern */
s32 func_020241d0();                          /* extern */

void func_0201ee78(void *arg0) {
    s32 temp_r5;

    func_020217ec(M2C_FIELD(arg0, s32 *, 0xE0));
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xE0);
    func_02021918(temp_r5, func_020241d0(arg0));
    func_0201e740(arg0);
}
