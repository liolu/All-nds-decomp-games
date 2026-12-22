/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02017790();                  /* extern */
M2C_UNK func_0201ad20(); /* extern */
M2C_UNK func_0201f468();    /* extern */
M2C_UNK func_02037f78();                  /* extern */
s32 func_0203a32c();                         /* extern */
extern M2C_UNK data_020783d0;
extern M2C_UNK data_020814d8;
extern M2C_UNK data_02126e5c;

M2C_UNK **func_02037ffc(M2C_UNK **arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r1;

    func_0201ad20(arg0, &data_020783d0, arg1, 0);
    *arg0 = &data_02126e5c;
    func_02037f78(arg0);
    temp_r0 = func_0203a32c(0x14);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_02017790(temp_r0, &data_020814d8);
    }
    func_0201f468(arg0, var_r1, 1);
    return arg0;
}
