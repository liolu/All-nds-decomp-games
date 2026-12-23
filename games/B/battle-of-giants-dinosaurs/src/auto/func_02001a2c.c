/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_020051d4();                         /* extern */
M2C_UNK func_0200529c();                      /* extern */

void *func_02001a2c(void *arg0) {
    void *temp_r6;
    void *var_r4;
    void *var_r6;

    M2C_FIELD(arg0, s8 *, 0)  = 0;
    M2C_FIELD(arg0, s8 *, 1)  = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    var_r6                    = arg0 + 0xC;
    var_r4                    = arg0 + 0xF;
    do {
        func_020051d4((u32) var_r6);
        var_r6 += 1;
    } while ((u32) var_r6 < (u32) var_r4);
    temp_r6 = arg0 + 0x12;
    do {
        func_020051d4((u32) var_r4);
        var_r4 += 1;
    } while ((u32) var_r4 < (u32) temp_r6);
    func_0200529c(temp_r6);
    func_0200529c(arg0 + 0x13);
    return arg0;
}
