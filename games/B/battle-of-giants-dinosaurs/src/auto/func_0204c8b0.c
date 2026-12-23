/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040850();            /* extern */
M2C_UNK func_0204090c();            /* extern */
M2C_UNK func_0204a430();                      /* extern */
M2C_UNK func_0204a43c();        /* extern */
M2C_UNK func_0204aa80();                            /* extern */
extern M2C_UNK data_020cbd24;
extern M2C_UNK func_0204cc4c;
extern M2C_UNK func_0204cc84;

void func_0204c8b0(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_020cbd24, u16 *, 0) == 0) {
        M2C_FIELD(&data_020cbd24, u16 *, 0) = 1U;
        func_02040850(arg0, 0, 0x5F20);
        M2C_FIELD(&data_020cbd24, void **, 4)                           = arg0;
        M2C_FIELD(arg0, s16 *, 0x5F0E)                                  = 0;
        M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), s32 *, 0x5F10) = 0;
        M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), s32 *, 0x5F14) = 0;
        func_0204090c(arg1, M2C_FIELD(&data_020cbd24, void **, 4) + 0x5C4, 0x16);
        func_0204a430(M2C_FIELD(&data_020cbd24, void **, 4) + 0x5E8);
        func_0204aa80();
        func_0204a43c(&func_0204cc4c, &func_0204cc84);
    }
}
