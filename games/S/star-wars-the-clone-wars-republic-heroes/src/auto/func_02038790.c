/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02027cf8();                    /* extern */
M2C_UNK func_020280a0();                         /* extern */
M2C_UNK func_020385cc();                      /* extern */
s32 func_020387ec();                          /* extern */
s32 func_020389f4();                        /* extern */
s32 func_02039288();                             /* extern */
M2C_UNK func_0203a008();                      /* extern */
M2C_UNK func_0203c848();           /* extern */
s32 func_0206ab28();                             /* extern */
extern M2C_UNK data_020c0404;

void func_02038790(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 var_r1;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_020280a0(temp_r4);
    func_0203a008(arg0);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x3C) - 1;
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r0;
    if ((temp_r0 == 0) || (func_020387ec(arg0) != 0)) {
        func_0203c848(arg0, &data_020c0404);
        if (func_02039288(temp_r4) == 0) {
            temp_r0_2 = func_0206ab28(0x10);
            var_r1    = temp_r0_2;
            if (var_r1 != 0) {
                var_r1 = func_020389f4(temp_r0_2, temp_r4);
            }
            func_02027cf8(temp_r4, var_r1);
        }
    } else {
        func_020385cc(arg0);
    }
}
