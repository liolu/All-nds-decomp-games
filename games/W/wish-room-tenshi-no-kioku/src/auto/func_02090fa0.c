#include "m2c.h"

M2C_UNK func_02005d88();     /* extern */
M2C_UNK func_02005ed8();     /* extern */
M2C_UNK func_02007d34();                   /* extern */
extern M2C_UNK data_020fde94;
extern M2C_UNK data_020fdf08;

void func_02090fa0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2FA) != 0) {
        func_02007d34(&data_020fdf08);
        M2C_FIELD(arg0, u8 *, 0x2FA) = 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x2F8) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x224) == 0) {
            func_02005d88(&data_020fde94, 3, M2C_FIELD(arg0, s32 *, 0x2E8));
            func_02005d88(&data_020fde94, 3, M2C_FIELD(arg0, s32 *, 0x2EC));
        } else {
            func_02005d88(&data_020fde94, 1, M2C_FIELD(arg0, s32 *, 0x2E8));
            func_02005d88(&data_020fde94, 1, M2C_FIELD(arg0, s32 *, 0x2EC));
        }
        func_02005ed8(&data_020fde94, 1, M2C_FIELD(arg0, s32 *, 0x2F0));
        func_02005ed8(&data_020fde94, 1, M2C_FIELD(arg0, s32 *, 0x2F4));
        M2C_FIELD(arg0, u8 *, 0x2F8) = 0U;
    }
    M2C_FIELD(arg0, s32 *, 0x230) = 1;
    M2C_FIELD(arg0, s8 *, 0x2F9)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2E4)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2E5)  = 0;
    M2C_FIELD(arg0, s32 *, 0x2FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x300) = 0;
}
