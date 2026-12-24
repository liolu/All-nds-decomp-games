/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021006d4();                            /* extern */
M2C_UNK func_02100740();               /* extern */
M2C_UNK func_02102ed4();                            /* extern */
extern M2C_UNK data_021f2250;

void func_02102c20(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;

    if ((M2C_FIELD(&data_021f2250, void **, 0xC) != NULL) && (arg0 != 0)) {
        func_021006d4(arg0, arg1);
        temp_r0 = M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0);
        if ((temp_r0 != 0) && (temp_r0 != 2)) {
            temp_r1 = M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x5C);
            if (temp_r1 != 0) {
                func_02100740(4, temp_r1, 0);
                M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x5C) = 0;
            }
            M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), M2C_UNK(**)(s32, u8, s32),
                      0x2C)(arg0, M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), u8 *, 0x1D),
                            M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x30));
        }
        func_02102ed4();
    }
}
