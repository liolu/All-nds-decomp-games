/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02111014();                  /* extern */
void *func_0211107c();                    /* extern */
s32 func_0212286c();                             /* extern */
M2C_UNK func_02143468(); /* extern */
extern M2C_UNK data_021708d8;
extern M2C_UNK data_02170964;
extern M2C_UNK data_02170970;

void func_021238e8(s32 arg0, s32 arg1) {
    s32 sp0[2];
    s32 temp_r0_2;
    void *temp_r0;

    (*(s32 *) sp0) = arg1;
    temp_r0        = func_0211107c(func_0212286c(), sp0);
    if (temp_r0 == NULL) {
        func_02143468(&data_02170964, &data_02170970, &data_021708d8, 0x13E);
    }
    if (temp_r0 != NULL) {
        temp_r0_2                    = M2C_FIELD(temp_r0, s32 *, 4) - 1;
        M2C_FIELD(temp_r0, s32 *, 4) = temp_r0_2;
        if (temp_r0_2 == 0) {
            func_02111014(func_0212286c(arg0), sp0);
        }
    }
}
