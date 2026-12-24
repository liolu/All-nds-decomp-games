/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_ov095_02224ce4();                   /* extern */
M2C_UNK func_ov095_02224cf8();                   /* extern */

void func_ov095_02224ca8(void *arg0, s32 arg1) {
    func_ov095_02224ce4(arg0 + 0x584);
    func_ov095_02224cf8(M2C_FIELD(arg0, s32 *, 0x580) + (0xA8 * arg1));
    M2C_FIELD(arg0, s8 *, 0x5A4) = 1;
    M2C_FIELD(arg0, s8 *, 0x38)  = 1;
    func_02016c80(arg0 + 0x5B4);
}
