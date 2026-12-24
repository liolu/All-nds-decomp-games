/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK func_0201dc60;
extern M2C_UNK func_02096938;
extern M2C_UNK func_020969d0;
extern M2C_UNK func_02097644;

void *func_0209694c(void *arg0) {
    void *temp_r1;
    void *temp_r3;

    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s16 *, 0xC)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE)   = 0;
    M2C_FIELD(arg0, s8 *, 0xF)   = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_02148adc(arg0 + 0x14, 6, 0x14, &func_02096938, &func_0201dc60);
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    func_02148adc(arg0 + 0x98, 9, 0x10, &func_02097644, &func_020969d0);
    M2C_FIELD(arg0, s32 *, 0x128)   = 0;
    temp_r3                         = arg0 + 0x12C;
    M2C_FIELD(temp_r3, void **, 4)  = temp_r3;
    M2C_FIELD(arg0, void **, 0x12C) = temp_r3;
    M2C_FIELD(arg0, s8 *, 0x149)    = 1;
    temp_r1                         = arg0 + 0x14C;
    M2C_FIELD(arg0, s32 *, 0x14C)   = 0;
    M2C_FIELD(temp_r1, s32 *, 4)    = 0;
    M2C_FIELD(temp_r1, s32 *, 8)    = 0;
    M2C_FIELD(temp_r1, s16 *, 0xC)  = 0;
    M2C_FIELD(temp_r1, s8 *, 0xE)   = 0;
    M2C_FIELD(temp_r1, s8 *, 0xF)   = 0;
    return arg0;
}
