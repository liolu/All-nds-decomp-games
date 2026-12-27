#include "m2c.h"

M2C_UNK func_02031af0();       /* extern */
M2C_UNK func_02031d6c();       /* extern */
extern s32 data_020f57c0;

void func_0203e890(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = data_020f57c0;
    func_02031af0(temp_r4, arg1, 2);
    func_02031d6c(temp_r4, arg1, 0x1E);
}
