/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a1380();
void func_020a1424(s32 arg0) {
    s32 var_r4;
    s32 var_r5;
    void **temp_r0;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        temp_r0 = *(M2C_UNK *)var_r5;
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK (**)(), 0x10)(temp_r0);
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 4);
    func_020a1380(arg0);
}
