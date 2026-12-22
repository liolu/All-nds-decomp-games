#include "m2c.h"

M2C_UNK func_02001150();                         /* extern */
M2C_UNK func_0201f92c();                          /* extern */
extern M2C_UNK data_022a3004;

void func_02020298(s32 arg0) {
    s32 temp_r4;

    temp_r4 = (arg0 * 0xE4) + (s32) &data_022a3004;
    func_02001150(M2C_FIELD(temp_r4, s32 *, 0x1C));
    func_0201f92c(M2C_FIELD(temp_r4, s8 *, 0x11));
    M2C_FIELD(temp_r4, s8 *, 0xB7) = 0;
}
