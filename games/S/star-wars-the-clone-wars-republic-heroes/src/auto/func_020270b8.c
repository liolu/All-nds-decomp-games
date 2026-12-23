/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020270f0();                      /* extern */
s32 func_0206ab28();                             /* extern */
void *func_02081b28();                      /* extern */
s32 func_02081c50();                   /* extern */
s32 func_020834f4();                        /* extern */

void func_020270b8(void *arg0) {
    s32 temp_r0;
    s32 var_r1;
    void *temp_r0_2;

    M2C_FIELD(arg0, s32 *, 0x20) = func_02081c50(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x18), 4);
    temp_r0                      = func_0206ab28(0x38);
    var_r1                       = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_020834f4(temp_r0, M2C_FIELD(arg0, s32 *, 0x20));
    }
    temp_r0_2                         = func_02081b28(M2C_FIELD(arg0, s32 *, 4), var_r1);
    M2C_FIELD(arg0, void **, 0x1C)    = temp_r0_2;
    M2C_FIELD(temp_r0_2, s32 *, 0x2C) = 0;
    func_020270f0(arg0);
}
