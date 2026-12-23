/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0200ada8();                   /* extern */
M2C_UNK func_020192ec();                            /* extern */
M2C_UNK func_0201934c();                      /* extern */
M2C_UNK func_0202600c();                    /* extern */
M2C_UNK func_020662d4();              /* extern */
s32 func_0206ab28();                             /* extern */
M2C_UNK func_02081e2c();                         /* extern */
extern s32 data_020ada00;
extern M2C_UNK data_020ba0a0;

void func_020194fc(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r1;

    func_020192ec();
    func_0202600c(data_020ada00, 0);
    func_02081e2c(M2C_FIELD(arg0, s32 *, 4));
    temp_r0 = func_0206ab28(0x2A0);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_0200ada8(temp_r0, arg1, arg2);
    }
    func_020662d4(&data_020ba0a0, var_r1);
    func_0202600c(data_020ada00, 1);
    func_0201934c(arg0);
}
