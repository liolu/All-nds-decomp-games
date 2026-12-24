/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021350d0();                 /* extern */
M2C_UNK func_02135210();                            /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
extern M2C_UNK data_021f94c0;

void func_02135654(s32 arg0) {
    s32 temp_r6;
    void *temp_r4;

    temp_r6 = func_021366d4();
    temp_r4 = *M2C_FIELD(&data_021f94c0, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_021350d0(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_02135210();
    func_021366e8(temp_r6);
}
