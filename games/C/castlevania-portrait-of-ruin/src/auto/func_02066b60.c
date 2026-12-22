/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02004a8c();                    /* extern */
extern M2C_UNK func_ov000_021db0a4;

void func_02066b60(void *arg0) {
    void *temp_r3;

    temp_r3                        = arg0 + 0xD0;
    M2C_FIELD(temp_r3, s16 *, 2)   = 0;
    M2C_FIELD(arg0, s16 *, 0xD0)   = 0;
    M2C_FIELD(temp_r3, s8 *, 4)    = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_ov000_021db0a4;
    M2C_FIELD(arg0, s16 *, 0x84)   = 0xA;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0x5000;
    M2C_FIELD(arg0, s16 *, 0x18)   = 0x28;
    func_02004a8c(((s32) M2C_FIELD(arg0, s32 *, 0x30) >> 0xC) - 8, ((s32) M2C_FIELD(arg0, s32 *, 0x34) >> 0xC) - 8);
}
