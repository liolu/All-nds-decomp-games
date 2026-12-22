/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0200189c();              /* extern */
M2C_UNK **func_020021d4(); /* extern */
M2C_UNK **func_02002840();                   /* extern */
extern M2C_UNK data_020c0c20;

void func_02027ff8(void *arg0, M2C_UNK arg1) {
    M2C_UNK **temp_r0;
    M2C_UNK **var_r4;

    var_r4 = func_02002840(0xA8);
    if (var_r4 != NULL) {
        temp_r0 = func_02002840(4);
        if (temp_r0 != NULL) {
            *temp_r0 = &data_020c0c20;
        }
        var_r4 = func_020021d4(var_r4, temp_r0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = func_0200189c(arg0, var_r4);
}
