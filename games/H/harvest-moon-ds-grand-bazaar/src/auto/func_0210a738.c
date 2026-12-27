#include "m2c.h"

M2C_UNK func_020c4064();           /* extern */
s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
s32 func_0210a7a0();                                /* extern */
M2C_UNK func_0210a848();                /* extern */
M2C_UNK func_0210c3ec();                         /* extern */
extern void *data_02153838;

s32 func_0210a738(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;

    temp_r4 = func_0210a7a0();
    temp_r6 = func_020c6aa8();
    temp_r0 = M2C_FIELD(data_02153838, s32(**)(s32), 0x18)(temp_r4);
    if (temp_r0 != 0) {
        func_020c4064(temp_r0, 0, temp_r4);
        func_0210a848(temp_r0, arg0);
        func_0210c3ec(temp_r0);
    }
    func_020c6abc(temp_r6);
    return temp_r0;
}
