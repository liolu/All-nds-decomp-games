/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02027cf8();                 /* extern */
s32 func_020389f4();                     /* extern */
s32 func_02039288();                          /* extern */
M2C_UNK func_0203c848();           /* extern */
s32 func_0206ab28();                             /* extern */
extern M2C_UNK data_020c0404;

void func_02038ba4(void *arg0) {
    s32 temp_r0;
    s32 var_r1;
    void *temp_r4;

    temp_r4                        = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r4, u8 *, 0xCF) = (u8) M2C_FIELD(temp_r4, u8 *, 0xD0);
    func_0203c848(arg0, &data_020c0404);
    if (func_02039288(temp_r4) == 0) {
        temp_r0 = func_0206ab28(0x10);
        var_r1  = temp_r0;
        if (var_r1 != 0) {
            var_r1 = func_020389f4(temp_r0, temp_r4);
        }
        func_02027cf8(temp_r4, var_r1);
    }
}
