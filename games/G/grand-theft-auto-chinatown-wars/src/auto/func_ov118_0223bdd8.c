/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206e820();                         /* extern */
M2C_UNK func_0206f30c();     /* extern */
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021e273c;

void func_ov118_0223bdd8(s32 arg0, s32 arg1) {
    if ((s32) M2C_FIELD(&data_021e273c, s32 *, 0x18) <= 3) {
        func_0206e820(M2C_FIELD(&data_021e263c, s32 *, 0x18));
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x12, 0x41, 0xA0, 0x57F);
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x12, 0x46, 0, 0x580);
        if (arg1 != 0) {
            func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x12, 0x3C, 0x50, 0x58A);
            func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x12, 0xAA, 0x50, 0x595);
            return;
        }
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x12, 0xAA, 0x50, 0x58B);
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x12, 0x3C, 0x50, 0x594);
    }
}
