/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0200a178();             /* extern */
M2C_UNK func_02013a04();                            /* extern */
s32 func_0203a32c();                         /* extern */
M2C_UNK func_0204ad50();                            /* extern */
M2C_UNK func_0204b094();                            /* extern */
M2C_UNK func_0204b148();                            /* extern */
M2C_UNK func_0204b1ec();                            /* extern */
M2C_UNK func_0204b2a0();                            /* extern */
extern M2C_UNK data_02076ce8;
extern M2C_UNK data_02077154;

void func_02012f28(void *arg0, s32 arg1) {
    s32 var_r0;

    func_02013a04();
    if (arg1 != 0) {
        func_0204ad50();
        func_0204b2a0();
        func_0204b1ec();
        var_r0 = func_0203a32c(0x6C);
        if (var_r0 != 0) {
            var_r0 = func_0200a178(var_r0, M2C_FIELD(&data_02077154, s32 *, 4), &data_02076ce8);
        }
        M2C_FIELD(arg0, s32 *, 0xC) = var_r0;
        return;
    }
    func_0204ad50();
    func_0204b148();
    func_0204b094();
}
