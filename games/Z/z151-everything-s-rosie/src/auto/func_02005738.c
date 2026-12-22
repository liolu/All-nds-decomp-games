/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020050b0();                         /* extern */
s32 func_020057e0();                             /* extern */
s32 func_02006f08();                                /* extern */
M2C_UNK func_02006f1c();                         /* extern */
extern M2C_UNK data_020768c0;

void func_02005738(s32 arg0) {
    s32 temp_r5;
    void *temp_r6;

    temp_r5 = func_02006f08();
    temp_r6 = M2C_FIELD(&data_020768c0, void **, 4);
loop_1:
    if (func_020057e0(arg0) == 0) {
        M2C_FIELD(temp_r6, s32 *, 0x84) = arg0;
        func_020050b0(arg0);
        M2C_FIELD(temp_r6, s32 *, 0x84) = 0;
        goto loop_1;
    }
    func_02006f1c(temp_r5);
}
