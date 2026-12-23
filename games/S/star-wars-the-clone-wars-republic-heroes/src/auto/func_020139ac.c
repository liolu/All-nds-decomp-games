/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0204f9d0();              /* extern */
M2C_UNK func_02066bc0();                   /* extern */
void *func_0206ab28();                           /* extern */
extern M2C_UNK data_020a2d64;
extern M2C_UNK data_020acd0c;
extern M2C_UNK data_020ba0b8;

void func_020139ac(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r0_2;
    void *temp_r0;

    sp0 = arg3;
    func_02066bc0(&data_020ba0b8);
    temp_r0 = func_0206ab28(8);
    if (temp_r0 != NULL) {
        temp_r0_2                         = func_0204f9d0(M2C_FIELD(&data_020acd0c, s32 *, 4), arg1, arg2, sp0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a2d64;
        M2C_FIELD(temp_r0, s32 *, 4)      = temp_r0_2;
    }
    M2C_FIELD(arg0, void **, 0x6C) = temp_r0;
}
