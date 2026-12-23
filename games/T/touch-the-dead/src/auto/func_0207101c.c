/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d4c0();                 /* extern */
M2C_UNK func_0206f8fc(); /* extern */
M2C_UNK func_02070d80();                            /* extern */
M2C_UNK func_02070e14();           /* extern */
extern M2C_UNK data_020ad408;
extern M2C_UNK data_020ad414;

void func_0207101c(void *arg0, s32 arg1, s8 arg2) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x1C);
    func_02070d80();
    func_0206f8fc(arg0, M2C_FIELD(temp_r4, s32 *, 0x34), 0x64, &data_020ad408);
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0), s8 *, 0x45) = (s8) M2C_FIELD(temp_r4, s32 *, 0x34);
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0), s8 *, 0x46) = arg2;
    if (arg2 != 0) {
        func_02070e14(arg0, &data_020ad414);
    }
    func_0206d4c0(temp_r4, M2C_FIELD(temp_r4, s32 *, 0x34));
}
