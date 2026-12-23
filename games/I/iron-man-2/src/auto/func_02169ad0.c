/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021696b0();                 /* extern */
M2C_UNK func_021697f0();                            /* extern */
s32 func_0216ae64();                                /* extern */
M2C_UNK func_0216ae78();                         /* extern */
extern M2C_UNK data_021b61f4;

void func_02169ad0(s32 arg0) {
    s32 temp_r6;
    void *temp_r4;

    temp_r6 = func_0216ae64();
    temp_r4 = *M2C_FIELD(&data_021b61f4, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_021696b0(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_021697f0();
    func_0216ae78(temp_r6);
}
