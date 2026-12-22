#include "m2c.h"

M2C_UNK func_02088954();                      /* extern */
M2C_UNK func_020899a0();             /* extern */
M2C_UNK func_02089b04();             /* extern */

void func_02089ac8(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    func_020899a0(arg0 + 0x3C, 1);
    func_02088954(arg0);
    func_02089b04(arg0, arg1);
}
