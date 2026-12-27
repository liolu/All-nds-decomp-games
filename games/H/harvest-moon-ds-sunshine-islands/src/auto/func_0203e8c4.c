#include "m2c.h"

M2C_UNK func_02031af0();       /* extern */
M2C_UNK func_02031b70();       /* extern */
M2C_UNK func_02031ce0();       /* extern */
M2C_UNK func_02031d6c();       /* extern */
extern s32 data_020f57c0;

void func_0203e8c4(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = data_020f57c0;
    func_02031af0(temp_r4, arg1, 1);
    func_02031b70(temp_r4, arg1, 0);
    func_02031ce0(temp_r4, arg1, 0xA);
    func_02031d6c(temp_r4, arg1, 0x1E);
}
