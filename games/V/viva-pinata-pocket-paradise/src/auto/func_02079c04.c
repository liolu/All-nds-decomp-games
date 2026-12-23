/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_02077b68();                   /* extern */
M2C_UNK func_020799a8();                 /* extern */
M2C_UNK func_020799dc();                 /* extern */

void func_02079c04(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, u16 *, 0x2E) = (u16) (M2C_FIELD(arg0, u16 *, 0x2E) + 1);
    M2C_FIELD(arg0, u16 *, 0x2E) = func_02077b68(M2C_FIELD(arg0, u16 *, 0x2E), 0, (arg2 + arg1) - 1);
    if ((s32) M2C_FIELD(arg0, u16 *, 0x2E) < arg1) {
        func_020799dc(arg0, 0x200000);
        return;
    }
    func_020799a8(arg0, 0x200000);
}
