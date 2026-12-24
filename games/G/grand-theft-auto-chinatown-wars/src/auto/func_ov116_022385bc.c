/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_01ff8ab0();                             /* extern */
M2C_UNK func_02011128();         /* extern */
extern M2C_UNK data_021818e4;

void func_ov116_022385bc(void) {
    s32 var_r4;

    var_r4 = 0x28B;
    if (func_01ff8ab0(0x64) > 0x32U) {
        var_r4 = 0x28C;
    }
    func_02011128(&data_021818e4, var_r4, 0x7F);
}
