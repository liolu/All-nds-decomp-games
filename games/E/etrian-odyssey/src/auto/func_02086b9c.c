#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
M2C_UNK func_02007538(M2C_UNK, s32, M2C_UNK);       /* extern */
s32 func_0201dbc4(M2C_UNK);                         /* extern */
void *func_0205ac00();                              /* extern */
extern s32 data_020f0fd0;

s32 func_02086b9c(u32 arg0) {
    void *temp_r4;

    temp_r4 = func_0205ac00();
    if (arg0 > 0x800U) {
        func_02006c74();
    }
    if (data_020f0fd0 == 0) {
        data_020f0fd0 = func_0201dbc4(0x2000);
    }
    func_02007538(0, data_020f0fd0, 0x800);
    M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) data_020f0fd0;
    return data_020f0fd0;
}
