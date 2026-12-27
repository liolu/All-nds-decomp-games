#include "m2c.h"

M2C_UNK func_02016814();                 /* extern */
M2C_UNK func_020169ec();                            /* extern */
s32 func_02017dbc();                                /* extern */
M2C_UNK func_02017dd0();                         /* extern */
extern M2C_UNK data_020d0020;

void func_02016e08(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_02017dbc();
    temp_r5 = *M2C_FIELD(&data_020d0020, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_02016814(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_020169ec();
    func_02017dd0(temp_r4);
}
