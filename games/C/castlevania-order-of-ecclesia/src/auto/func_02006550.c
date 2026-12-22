#include "m2c.h"

M2C_UNK func_02005e74();                 /* extern */
M2C_UNK func_0200604c();                            /* extern */
s32 func_02007dd0();                                /* extern */
M2C_UNK func_02007de4();                         /* extern */
extern M2C_UNK data_020f6be4;

void func_02006550(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_02007dd0();
    temp_r5 = *M2C_FIELD(&data_020f6be4, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_02005e74(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_0200604c();
    func_02007de4(temp_r4);
}
