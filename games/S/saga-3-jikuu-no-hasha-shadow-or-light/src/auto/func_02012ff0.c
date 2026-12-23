/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02012ca4();                 /* extern */
M2C_UNK func_02012d38();                      /* extern */
M2C_UNK func_02013068();                      /* extern */
M2C_UNK func_020130e4();                            /* extern */
M2C_UNK func_02013210();                            /* extern */
M2C_UNK func_02013234();                            /* extern */
M2C_UNK func_0201354c();                      /* extern */
M2C_UNK func_02014680();                            /* extern */
extern M2C_UNK data_021362f8;

void func_02012ff0(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_021362f8, void ***, 8);
    func_02013210();
    func_0201354c(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02012ca4(temp_r0, temp_r4);
    }
    func_02012d38(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02013068(temp_r4 + 0x9C);
    func_02013234();
    func_020130e4();
    func_02014680();
}
