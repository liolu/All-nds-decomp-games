/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ad1e8();                 /* extern */
M2C_UNK func_020ad328();                            /* extern */
s32 func_020ae970();                                /* extern */
M2C_UNK func_020ae984();                         /* extern */
extern M2C_UNK data_020f2f10;

void func_020ad5f8(s32 arg0) {
    s32 temp_r6;
    void *temp_r4;

    temp_r6 = func_020ae970();
    temp_r4 = *M2C_FIELD(&data_020f2f10, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_020ad1e8(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_020ad328();
    func_020ae984(temp_r6);
}
