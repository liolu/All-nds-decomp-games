/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8(); /* extern */
M2C_UNK func_0206e820();                         /* extern */
M2C_UNK func_0206f30c();     /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e263c;

void func_ov188_022364c0(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if (M2C_FIELD(temp_r4, u8 *, 0xA1) == 0) {
        func_0206e820(M2C_FIELD(&data_021e263c, s32 *, 0x18));
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 9, 0x6E, 0x58, 0x564);
        if (M2C_FIELD(temp_r4, s32 *, 0x1A0) == 0) {
            func_020515b8(&data_021e1a3c, 5, 0, 0, 0, 0);
        }
    }
}
