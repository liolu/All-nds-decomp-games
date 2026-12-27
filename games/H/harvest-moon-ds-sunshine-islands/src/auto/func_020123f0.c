#include "m2c.h"

M2C_UNK func_02000d40();             /* extern */
void *func_02000da0();              /* extern */
s32 func_02017dbc();                                /* extern */
M2C_UNK func_02017dd0();                         /* extern */

void *func_020123f0(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r1;

    temp_r4 = func_02017dbc();
    temp_r0 = func_02000da0(arg0, 0);
    if (temp_r0 != NULL) {
        func_02000d40(arg0, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x11C) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x11C) - 1);
    }
    func_02017dd0(temp_r4);
    return temp_r0;
}
