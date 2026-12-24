/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205eb08();            /* extern */
extern s32 data_021f114c;

void func_0205ea90(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (((u32) (data_021f114c << 8) >> 0x1F) == 0) {
        var_r1 = 0;
    }
    func_0205eb08(arg0, var_r1, M2C_FIELD(arg0, s32 *, 0x24));
}
