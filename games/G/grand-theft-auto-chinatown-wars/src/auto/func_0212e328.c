/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_021366e8();
extern void *data_021f538c;

s32 func_0212e328(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;
    void **var_r1;

    temp_r0 = func_021366d4(arg0);
    var_r1  = &data_021f538c;
    var_r4  = 0;
    if (data_021f538c != NULL) {
        var_r1 = (void **) 0x2260;
        var_r4 = M2C_FIELD(data_021f538c, s32 *, 0x2260);
    }
    func_021366e8(temp_r0, (s32) var_r1);
    return var_r4;
}
