/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02008efc();              /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_027e0118;

void func_ov112_02239af0(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s32 *, 0xA00);
    if ((temp_r0 != 0xC) && (temp_r0 != 0xD)) {
        func_02007728(&data_027e0118, 1);
        func_02008efc(&data_02178a30, 1);
        func_02007728(&data_027e0118, 0);
        func_02008efc(&data_02178a30, 0);
    }
}
