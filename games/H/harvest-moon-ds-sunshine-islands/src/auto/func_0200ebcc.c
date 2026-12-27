#include "m2c.h"

M2C_UNK func_0200ed28();                            /* extern */
extern M2C_UNK *data_020bb814;
extern M2C_UNK *data_020bb818;
extern M2C_UNK data_020cbcc0;
extern M2C_UNK func_0200ec24;
extern M2C_UNK func_0200ecb4;

void func_0200ebcc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(&data_020cbcc0, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_020cbcc0, s32 *, 0x10) = arg1;
    M2C_FIELD(&data_020cbcc0, s32 *, 0x14) = arg2;
    M2C_FIELD(&data_020cbcc0, s32 *, 0x18) = arg3;
    func_0200ed28();
    if (arg4 == 0) {
        return;
    }
    data_020bb814 = &func_0200ec24;
    data_020bb818 = &func_0200ecb4;
}
