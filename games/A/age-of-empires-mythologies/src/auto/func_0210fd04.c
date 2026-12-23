/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210fd54();                      /* extern */
M2C_UNK func_02115bb8();          /* extern */
M2C_UNK func_02115f88();                         /* extern */
M2C_UNK func_0211609c();                         /* extern */
s32 func_021160e0();                                /* extern */
M2C_UNK func_02119998();                      /* extern */
M2C_UNK func_021199a8();                      /* extern */

void func_0210fd04(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_02115bb8(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_02119998(arg0 + 8);
        func_021199a8(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_021160e0();
        func_02115f88(1);
        func_0211609c(temp_r5);
    }
    func_0210fd54(arg0);
}
