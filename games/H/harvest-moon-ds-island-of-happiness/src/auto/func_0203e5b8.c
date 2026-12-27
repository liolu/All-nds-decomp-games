#include "m2c.h"

void *func_0203c868();            /* extern */
M2C_UNK func_0203feec(); /* extern */
M2C_UNK func_02040d9c(); /* extern */
M2C_UNK func_02040fbc();    /* extern */
extern M2C_UNK data_020cf898;

void *func_0203e5b8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s16 arg6, s16 arg7) {
    void *temp_r0;

    temp_r0 = func_0203c868(0x17C, &data_020cf898);
    func_0203feec(temp_r0 + 0x48, arg2, temp_r0 + 0x38, arg5, temp_r0 + 0x3C, temp_r0 + 0x22);
    func_02040d9c(temp_r0 + 0x58, temp_r0 + 0x54, arg0, temp_r0 + 0x7C, arg3, temp_r0 + 0x34, temp_r0 + 0x21);
    func_02040fbc(temp_r0 + 0x80, arg1, temp_r0 + 0x94, arg4);
    M2C_FIELD(temp_r0, s32 *, 0x2C)  = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x24)  = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x28)  = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x40)  = -1;
    M2C_FIELD(temp_r0, s32 *, 0x50)  = 0;
    M2C_FIELD(temp_r0, s16 *, 2)     = 0;
    M2C_FIELD(temp_r0, s32 *, 4)     = 0x1000;
    M2C_FIELD(temp_r0, s32 *, 8)     = 0x1000;
    M2C_FIELD(temp_r0, s32 *, 0xC)   = (s32) (arg6 << 0xC);
    M2C_FIELD(temp_r0, s32 *, 0x10)  = (s32) (arg7 << 0xC);
    M2C_FIELD(temp_r0, s8 *, 0x1E)   = 0x1F;
    M2C_FIELD(temp_r0, s16 *, 0x178) = 8;
    M2C_FIELD(temp_r0, s32 *, 0x14)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x18)  = 0;
    M2C_FIELD(temp_r0, u16 *, 0)     = (u16) *M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x48), u16 **, 4);
    return temp_r0;
}
