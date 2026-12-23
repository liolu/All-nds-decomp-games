/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020eb6ec();                         /* extern */
s32 func_020ebcb0();                             /* extern */
s32 func_020ecc20();                                /* extern */
M2C_UNK func_020ecc34();                         /* extern */
extern M2C_UNK data_0214d57c;

void func_020ebc2c(s32 arg0) {
    s32 temp_r7;
    void *temp_r4;

    temp_r7 = func_020ecc20();
    temp_r4 = M2C_FIELD(&data_0214d57c, void **, 4);
loop_1:
    if (func_020ebcb0(arg0) == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x84) = arg0;
        func_020eb6ec(arg0);
        M2C_FIELD(temp_r4, s32 *, 0x84) = 0;
        goto loop_1;
    }
    func_020ecc34(temp_r7);
}
