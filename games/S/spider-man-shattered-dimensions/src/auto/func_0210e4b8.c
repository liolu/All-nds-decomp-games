/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210e0a8();                 /* extern */
M2C_UNK func_0210e1e8();                            /* extern */
s32 func_0210f764();                                /* extern */
M2C_UNK func_0210f778();                         /* extern */
extern M2C_UNK data_02164ff0;

void func_0210e4b8(s32 arg0) {
    s32 temp_r6;
    void *temp_r4;

    temp_r6 = func_0210f764();
    temp_r4 = *M2C_FIELD(&data_02164ff0, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_0210e0a8(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_0210e1e8();
    func_0210f778(temp_r6);
}
