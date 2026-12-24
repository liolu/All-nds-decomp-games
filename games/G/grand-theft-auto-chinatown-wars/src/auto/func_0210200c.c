/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02100740();               /* extern */
M2C_UNK func_02109f4c();                            /* extern */
M2C_UNK func_02109fac();                            /* extern */
extern M2C_UNK data_021f2244;

void func_0210200c(void) {
    if (M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), s32 *, 0x24) != 0) {
        func_02109f4c();
        func_02109fac();
        func_02100740(0, M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), s32 *, 0x24), 0);
        M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), s32 *, 0x24) = 0;
    }
    M2C_FIELD(&data_021f2244, void **, 4) = NULL;
}
