/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004a94();                         /* extern */
s32 func_020051f4();                             /* extern */
s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */
extern M2C_UNK data_020fe520;

void func_0200514c(s32 arg0) {
    s32 temp_r5;
    void *temp_r6;

    temp_r5 = func_02006660();
    temp_r6 = M2C_FIELD(&data_020fe520, void **, 4);
loop_1:
    if (func_020051f4(arg0) == 0) {
        M2C_FIELD(temp_r6, s32 *, 0x84) = arg0;
        func_02004a94(arg0);
        M2C_FIELD(temp_r6, s32 *, 0x84) = 0;
        goto loop_1;
    }
    func_02006674(temp_r5);
}
