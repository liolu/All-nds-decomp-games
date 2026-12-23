/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
M2C_UNK func_020514c0();                 /* extern */
void *func_020514fc();                      /* extern */

void *func_020509a0(s32 arg0) {
    s32 temp_r6;
    void *temp_r0;
    void *temp_r2;

    temp_r6 = func_0203ffe0();
    temp_r0 = func_020514fc(arg0, 0);
    if (temp_r0 != NULL) {
        func_020514c0(arg0, temp_r0);
        temp_r2                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r2, s32 *, 0x11C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x11C) - 1);
    }
    func_0203fff4(temp_r6);
    return temp_r0;
}
