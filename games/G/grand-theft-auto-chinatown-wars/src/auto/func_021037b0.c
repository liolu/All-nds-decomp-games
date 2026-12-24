/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02103720();                    /* extern */
M2C_UNK func_021038c8();                            /* extern */
extern M2C_UNK data_021f2250;

void func_021037b0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK (*temp_r2)(s32, s32);

    func_021038c8();
    if ((arg2 == 0) || (arg0 != 0)) {
        func_02103720(6, 0xFFFE97D8);
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x24) = arg1;
    M2C_FIELD(&data_021f2250, s32 *, 8)                             = 2;
    temp_r2 = M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), M2C_UNK(**)(s32, s32), 0x4C);
    if (temp_r2 != NULL) {
        temp_r2(0, M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x50));
    }
}
