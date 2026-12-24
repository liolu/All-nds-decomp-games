/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020340a4();                         /* extern */
M2C_UNK func_0205ea90();              /* extern */
M2C_UNK func_0205eaac();              /* extern */
M2C_UNK func_0205eb50();              /* extern */
M2C_UNK func_020c3464();                    /* extern */
extern M2C_UNK data_021e1110;
extern M2C_UNK data_027e06f8;

void func_020a1a68(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r1;

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg0 * 4)));
    func_020340a4(temp_r4, arg1);
    if (arg1 != 0) {
        func_0205eb50(&data_021e1110, arg2);
    } else {
        func_0205eb50(&data_021e1110, 0);
        func_0205ea90(&data_021e1110, 1);
        func_0205eaac(&data_021e1110, 1);
    }
    if (arg1 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020c3464(temp_r4 + 0xDE8, var_r1);
}
