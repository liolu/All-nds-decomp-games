/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ffba00();                              /* extern */
M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02075f84();          /* extern */
s32 func_02076048();                   /* extern */
M2C_UNK func_020799a8();                 /* extern */
M2C_UNK func_020799dc();                 /* extern */

void func_02079afc(void *arg0, s16 arg1) {
    s16 temp_r0;
    s16 temp_r0_2;
    void *temp_r0_3;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2C);
    if (arg1 != temp_r0) {
        if ((s32) temp_r0 > 0) {
            func_02075f84(temp_r0, 0, 0, 0);
        }
        M2C_FIELD(arg0, s16 *, 0x2C) = arg1;
        temp_r0_2                    = M2C_FIELD(arg0, s16 *, 0x2C);
        if (((s32) temp_r0_2 > 0) && (func_02075f4c(temp_r0_2, 0, 0, 0),
                                      M2C_FIELD(arg0, s32 *, 0x24) = func_02076048(M2C_FIELD(arg0, s16 *, 0x2C), 0, 0),
                                      temp_r0_3                    = func_01ffba00(), (temp_r0_3 != NULL))) {
            if (M2C_FIELD(temp_r0_3, u8 *, 1) != 0) {
                func_020799a8(arg0, 0x20);
                return;
            }
            func_020799dc(arg0, 0x20);
        }
    }
}
