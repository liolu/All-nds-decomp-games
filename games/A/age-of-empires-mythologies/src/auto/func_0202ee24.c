/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212afb4();                  /* extern */
extern M2C_UNK data_0213cebc;
extern M2C_UNK data_02170fe0;

void func_0202ee24(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    var_r4                    = arg1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(&data_0213cebc, s32 *, 0xC);
    if (var_r4 > 0) {
    loop_2:
        temp_r0                   = func_0212afb4(var_r4 * 0xC, &data_02170fe0);
        M2C_FIELD(arg0, s32 *, 0) = temp_r0;
        if (temp_r0 != 0) {
            M2C_FIELD(arg0, s32 *, 4) = var_r4;
            return;
        }
        var_r4 = (s32) (var_r4 + ((u32) var_r4 >> 0x1F)) >> 1;
        if (var_r4 <= 0) {

        } else {
            goto loop_2;
        }
    }
}
