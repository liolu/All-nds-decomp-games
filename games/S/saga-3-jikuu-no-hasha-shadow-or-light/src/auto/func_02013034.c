/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02012c24();                 /* extern */
M2C_UNK func_02012d64();                            /* extern */
s32 func_02014438();                                /* extern */
M2C_UNK func_0201444c();                         /* extern */
extern M2C_UNK data_021362f8;

void func_02013034(s32 arg0) {
    s32 temp_r6;
    void *temp_r4;

    temp_r6 = func_02014438();
    temp_r4 = *M2C_FIELD(&data_021362f8, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_02012c24(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_02012d64();
    func_0201444c(temp_r6);
}
