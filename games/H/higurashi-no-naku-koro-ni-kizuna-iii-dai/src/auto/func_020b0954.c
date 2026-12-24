/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006618();       /* extern */
extern M2C_UNK func_020b0b08;

void func_020b0954(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, s16 arg5, void *arg6) {
    u16 temp_r2;

    if (arg0 == NULL) {
        return;
    }
    func_02006618(arg6 + 0x10, 0, 0x3C);
    M2C_FIELD(arg6, s16 *, 0x38)   = (s16) (arg1 >> 3);
    M2C_FIELD(arg6, s16 *, 0x3A)   = (s16) (arg2 >> 3);
    M2C_FIELD(arg6, s16 *, 0x3C)   = (s16) (arg3 >> 3);
    M2C_FIELD(arg6, s16 *, 0x3E)   = (s16) ((s32) arg4 >> 3);
    M2C_FIELD(arg6, s16 *, 0x40)   = (s16) M2C_FIELD(arg0, u8 *, 0x23);
    temp_r2                        = M2C_FIELD(arg0, u16 *, 0x1E);
    M2C_FIELD(arg6, s16 *, 0x42)   = (s16) (temp_r2 & 0x1F);
    M2C_FIELD(arg6, s16 *, 0x44)   = (s16) ((s32) (temp_r2 & 0x3E0) >> 5);
    M2C_FIELD(arg6, s16 *, 0x46)   = (s16) ((s32) (temp_r2 & 0x7C00) >> 0xA);
    M2C_FIELD(arg6, s16 *, 0x34)   = arg5;
    M2C_FIELD(arg6, void **, 0x10) = arg0;
    M2C_FIELD(arg6, M2C_UNK **, 0) = &func_020b0b08;
    M2C_FIELD(arg6, u8 *, 0xB0)    = (u8) (M2C_FIELD(arg6, u8 *, 0xB0) | 1);
}
