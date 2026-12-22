#include "m2c.h"

M2C_UNK func_0202ea0c();                         /* extern */
M2C_UNK func_02032430();              /* extern */
M2C_UNK func_02034fc0();                         /* extern */
M2C_UNK func_0203fb58();           /* extern */
M2C_UNK func_0204f7b0(); /* extern */
extern M2C_UNK data_02075dac;
extern M2C_UNK func_02035648;

void *func_02033efc(void *arg0) {
    s32 temp_r4;

    func_0203fb58(&data_02075dac, arg0);
    func_0204f7b0(M2C_FIELD(arg0, s32 *, 0xC), 0x10, 8, &func_02035648);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    temp_r4                     = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r4 != 0) {
        func_02034fc0(temp_r4);
        func_0202ea0c(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_02032430(arg0, arg0 + 4);
    return arg0;
}
