/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203555c();                      /* extern */
s32 func_02037618();                        /* extern */
s32 func_0206ab28();                             /* extern */
M2C_UNK func_0206ab7c();                      /* extern */
M2C_UNK func_0206f344();                    /* extern */
extern M2C_UNK data_020a5a4c;

void *func_02036c00(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a5a4c;
    if (M2C_FIELD(arg0, u8 *, 0x144) == 0) {
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x140), s32 *, 0xB4);
        temp_r0 = func_0206ab28(0x10);
        var_r1  = temp_r0;
        if (var_r1 != 0) {
            var_r1 = func_02037618(temp_r0, temp_r5);
        }
        func_0206f344(temp_r5, var_r1);
    }
    func_0203555c(arg0 + 0x60);
    func_0206ab7c(arg0);
    return arg0;
}
