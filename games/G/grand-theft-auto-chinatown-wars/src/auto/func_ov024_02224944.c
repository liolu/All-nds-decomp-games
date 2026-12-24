/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_ov024_02223330();                 /* extern */
M2C_UNK func_ov024_022245c4();           /* extern */

void func_ov024_02224944(void *arg0, s32 arg1) {
    s32 *temp_r0;

    temp_r0                             = func_ov024_02223330(arg0 + 0xC, 1);
    *temp_r0                            = arg1;
    *func_ov024_02223330(arg0 + 0xC, 0) = *temp_r0;
    M2C_FIELD(arg0, s32 *, 0x28)        = 0x64;
    func_ov024_022245c4(arg0, arg1);
}
