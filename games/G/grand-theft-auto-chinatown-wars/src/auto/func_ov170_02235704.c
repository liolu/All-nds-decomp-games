/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_01ff8ab0();                             /* extern */
M2C_UNK func_02011128();         /* extern */
extern M2C_UNK data_021818e4;

void func_ov170_02235704(void *arg0) {
    s32 var_r4;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 6;
        var_r4                       = 0x15D;
        if (func_01ff8ab0(0x64) > 0x32U) {
            var_r4 = 0x15E;
        }
        func_02011128(&data_021818e4, var_r4, 0x55);
    }
}
