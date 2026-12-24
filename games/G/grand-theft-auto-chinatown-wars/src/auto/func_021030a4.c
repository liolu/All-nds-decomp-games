/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02136e14();
extern M2C_UNK data_021f2250;

void func_021030a4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK (*temp_r3)(s32, s32, s32);

    if (M2C_FIELD(&data_021f2250, void **, 0xC) != NULL) {
        func_02136e14(arg0 + (arg1 * 0xC), 0, 0xC);
        temp_r3 = M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), M2C_UNK (**)(s32, s32, s32), 0x3C);
        if (temp_r3 != NULL) {
            temp_r3(arg1, arg2, M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x40));
        }
    }
}
