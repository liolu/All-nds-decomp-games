/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020627e4();                   /* extern */
M2C_UNK func_0206e820();                         /* extern */
M2C_UNK func_0206f30c();     /* extern */
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e263c;

void func_ov145_02236024(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x3A0) == 7) {
        M2C_FIELD(arg0, s32 *, 0x3A0) = 3;
        M2C_FIELD(arg0, s32 *, 0xA0)  = 0xB;
        func_020627e4(&data_021e1a48);
        func_0206e820(M2C_FIELD(&data_021e263c, s32 *, 0x18));
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 8, 0x6E, 0x58, 0x561);
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 8, 0xE1, 0x28, 0x548);
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 8, 0xB9, 0xF, 0x562);
    }
}
