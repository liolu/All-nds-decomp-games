/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206e820();                         /* extern */
M2C_UNK func_0206f30c();     /* extern */
extern M2C_UNK data_021e263c;

void func_02054da0(void *arg0, u8 arg1) {
    if (arg1 != M2C_FIELD(arg0, u8 *, 0xD4)) {
        func_0206e820(M2C_FIELD(&data_021e263c, s32 *, 0x18));
        if (arg1 != 0) {
            func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 1, 0xE6, 0x14, 0x579);
        }
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x1E, 0x2D, 5, 0x30B);
        M2C_FIELD(arg0, u8 *, 0xD4) = arg1;
    }
}
