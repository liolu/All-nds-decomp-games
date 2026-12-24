/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201c2dc();                            /* extern */
M2C_UNK func_0201c51c();                            /* extern */
M2C_UNK func_ov155_02235738();                   /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e273c;
extern M2C_UNK data_021eca10;

void func_ov155_02235ccc(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_021e1a3c, s32 *, 4);
    if (M2C_FIELD(&data_021e273c, s32 *, 0x54) == -1) {
        func_0201c2dc();
        func_0201c51c();
        M2C_FIELD(&data_021eca10, s8 *, 2) = 1;
    }
    func_ov155_02235738(temp_r4);
}
