/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0201b8d4();
M2C_UNK func_0201bac4();
M2C_UNK func_021107ec();
M2C_UNK func_02136e14();
void func_0201b994(void *arg0) {
    M2C_UNK sp0;
    s32 var_r4;
    s32 var_r5;
    u32 var_r6;
    void *temp_r1;
    func_021107ec(arg0 + 4, 0x59475845);
    func_0201bac4(arg0);
    var_r6 = 0;
    var_r4 = 0;
    sp0    = arg0;
    var_r5 = 0;
    do {
        temp_r1                               = func_0201b8d4() + var_r4;
        *((s32 *) (((s8 *) temp_r1) + 0x17C)) = 0;
        *((s32 *) (((s8 *) temp_r1) + 0x180)) = 0;
        func_02136e14((func_0201b8d4() + 0xCA) + var_r5, 0, 0x16);
        var_r6 += 1;
        var_r4 += 8;
        var_r5 += 0x16;
    } while (var_r6 < 8U);
    *((s8 *) (((s8 *) sp0) + 0xC8)) = 0;
    sp0 += 0xC8;
    *((s8 *) (((s8 *) func_0201b8d4()) + 0xC9)) = 0;
}
