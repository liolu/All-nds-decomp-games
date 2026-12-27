#include "m2c.h"

M2C_UNK func_020bb424();               /* extern */
extern s32 data_02115208;

void func_02048a30(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r0;

    temp_r0                          = ((arg1 - 0x2A) * 0xC) + arg0;
    M2C_FIELD(temp_r0, u8 *, 0xB8FC) = (u8) M2C_FIELD(arg2, u8 *, 0);
    M2C_FIELD(temp_r0, u8 *, 0xB8FD) = (u8) M2C_FIELD(arg2, u8 *, 1);
    M2C_FIELD(temp_r0, u8 *, 0xB8FE) = (u8) M2C_FIELD(arg2, u8 *, 2);
    func_020bb424(data_02115208, arg1, M2C_FIELD(arg2, u8 *, 2) + (M2C_FIELD(arg2, u8 *, 0) + M2C_FIELD(arg2, u8 *, 1)));
}
