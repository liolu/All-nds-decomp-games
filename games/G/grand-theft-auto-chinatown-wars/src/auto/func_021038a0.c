/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02102c20();                    /* extern */
extern M2C_UNK data_021f2250;

void func_021038a0(void) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x20);
    if (temp_r1 == -1) {
        func_02102c20(9, 0xFFFEEE87);
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x20) = (s32) (temp_r1 + 1);
}
