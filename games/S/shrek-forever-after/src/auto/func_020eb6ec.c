/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020eb2b4();                 /* extern */
M2C_UNK func_020eb3f4();                            /* extern */
s32 func_020ecc20();                                /* extern */
M2C_UNK func_020ecc34();                         /* extern */
extern M2C_UNK data_0214d560;

void func_020eb6ec(s32 arg0) {
    s32 temp_r6;
    void *temp_r4;

    temp_r6 = func_020ecc20();
    temp_r4 = *M2C_FIELD(&data_0214d560, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_020eb2b4(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_020eb3f4();
    func_020ecc34(temp_r6);
}
