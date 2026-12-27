#include "m2c.h"

M2C_UNK func_020c4064();   /* extern */
M2C_UNK func_020c6ee4();                            /* extern */
s32 func_02131510();       /* extern */
extern s32 data_0227e368;

void func_020ec634(M2C_UNK arg0) {
    s32 temp_r0;

    func_020c4064(arg0, 0, 0x40000);
    temp_r0       = func_02131510(arg0, 0x40000, 0);
    data_0227e368 = temp_r0;
    if (temp_r0 != 0) {
        return;
    }
    func_020c6ee4();
}
