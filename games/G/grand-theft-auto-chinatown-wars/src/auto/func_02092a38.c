/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_02092a38(void *arg0) {
    M2C_UNK sp0;
    s32 var_r6;
    void **temp_r0;
    void *temp_r0_2;
    void *var_r4;
    void *var_r5;

    var_r6 = 0;
    sp0    = arg0;
    var_r4 = arg0;
    var_r5 = arg0 + 0xC;
    do {
        temp_r0 = *M2C_FIELD(var_r4, void ****, 0xC);
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0xB4)(temp_r0);
            func_01ff80c4((s32) var_r5, 0);
        }
        var_r6 += 1;
        var_r4 += 4;
        var_r5 += 4;
    } while (var_r6 < 0xA);
    temp_r0_2 = sp0 + 0x34;
    sp0       = temp_r0_2;
    func_01ff80c4((s32) temp_r0_2, 0);
}
