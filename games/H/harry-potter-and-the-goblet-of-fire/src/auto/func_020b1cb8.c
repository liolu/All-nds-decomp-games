/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203a5d0();                      /* extern */
M2C_UNK func_0203a67c();                      /* extern */
M2C_UNK func_0203b934();                      /* extern */
M2C_UNK func_02041808();                      /* extern */
M2C_UNK func_0206da7c();                            /* extern */
extern M2C_UNK data_020d610c;

void *func_020b1cb8(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r4;

    func_0206da7c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d610c;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0;
    M2C_FIELD(arg0, s32 *, 0x90)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC4)   = 0;
    func_02041808(arg0 + 0xD8);
    func_0203a5d0(arg0 + 0xF0);
    func_0203a5d0(arg0 + 0xF4);
    func_0203a5d0(arg0 + 0xF8);
    func_02041808(arg0 + 0x108);
    temp_r4 = arg0 + 0x11C;
    func_02041808(temp_r4);
    func_0203a5d0(temp_r4 + 0xC);
    func_0203a5d0(temp_r4 + 0x10);
    func_0203a5d0(temp_r4 + 0x14);
    temp_r1                         = temp_r4 + 0x20;
    M2C_FIELD(temp_r4, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r1, s32 *, 4)    = 0;
    M2C_FIELD(temp_r1, s32 *, 8)    = 0;
    func_0203a67c(arg0 + 0x154);
    temp_r0                        = arg0 + 0x15C;
    M2C_FIELD(arg0, s32 *, 0x15C)  = 0;
    M2C_FIELD(temp_r0, s32 *, 4)   = 0;
    M2C_FIELD(temp_r0, s32 *, 8)   = 0;
    temp_r0_2                      = arg0 + 0x168;
    M2C_FIELD(arg0, s32 *, 0x168)  = 0;
    M2C_FIELD(temp_r0_2, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 8) = 0;
    func_0203b934(arg0 + 0x174);
    M2C_FIELD(arg0, s32 *, 0xE0)  = 0;
    M2C_FIELD(arg0, s32 *, 0xE8)  = 0;
    M2C_FIELD(arg0, s32 *, 0xFC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)  = 0;
    M2C_FIELD(arg0, s8 *, 0x184)  = 0;
    return arg0;
}
