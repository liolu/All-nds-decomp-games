/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206e820();                         /* extern */
M2C_UNK func_0206f30c();     /* extern */
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021e273c;

void func_ov156_0223b684(s32 arg0, s32 arg1) {
    if ((M2C_FIELD(&data_021e273c, s32 *, 0x18) != 7) && (M2C_FIELD(&data_021e273c, s32 *, 0x18) != 8) &&
        (M2C_FIELD(&data_021e273c, s32 *, 0x18) != 9) && (M2C_FIELD(&data_021e273c, s32 *, 0x18) != 0xA)) {
        func_0206e820(M2C_FIELD(&data_021e263c, s32 *, 0x18));
        if (arg1 != 0) {
            func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x13, 0x41, 0xA0, 0x57F);
            func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x13, 0x32, 0x50, 0x581);
            func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x13, 0x78, 0x8C, 0x583);
            func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x13, 0xB4, 0x50, 0x582);
            func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x13, 0x46, 0, 0x580);
            return;
        }
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x13, 0x41, 0xA0, 0x57F);
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x13, 0x32, 0x50, 0x584);
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x13, 0x78, 0x8C, 0x586);
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x13, 0xB4, 0x50, 0x585);
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x13, 0x46, 0, 0x580);
    }
}
