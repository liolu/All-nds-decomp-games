/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201a4d8();                         /* extern */
s32 func_0201a95c();                             /* extern */
s32 func_0201b928();                                /* extern */
M2C_UNK func_0201b93c();                         /* extern */
extern M2C_UNK data_0206498c;

void func_0201a8d8(s32 arg0) {
    s32 temp_r7;
    void *temp_r4;

    temp_r7 = func_0201b928();
    temp_r4 = M2C_FIELD(&data_0206498c, void **, 4);
loop_1:
    if (func_0201a95c(arg0) == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x84) = arg0;
        func_0201a4d8(arg0);
        M2C_FIELD(temp_r4, s32 *, 0x84) = 0;
        goto loop_1;
    }
    func_0201b93c(temp_r7);
}
