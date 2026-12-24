/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0201478c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020c6784(void *);                      /* extern */
M2C_UNK func_020c6e74(void *, M2C_UNK, void *);     /* extern */

void func_020c66a0(void **arg0, void **arg1, void *arg2) {
    s32 temp_r1_2;
    s32 var_r4;
    void *temp_r1;
    void *temp_r2;
    void *temp_r3;
    void *temp_r4;

    M2C_FIELD(arg2, s32 *, 0xE4) = 0x8000;
    func_020c6784(arg2);
    var_r4    = 0x1A0019;
    temp_r1   = M2C_FIELD(M2C_FIELD(*arg0, void **, 0xE7B4), void **, 4);
    temp_r1_2 = M2C_FIELD(temp_r1, s32 *, 0x6C);
    if (M2C_FIELD(temp_r1, s32 *, 0x44) == 0x28) {
        var_r4 = 0x5B005B;
    }
    if (temp_r1_2 & 0x10) {
        var_r4 = 0x260025;
    }
    if (temp_r1_2 & 8) {
        var_r4 = 0x560055;
    }
    func_020c6e74(arg2, 0x12, *arg1);
    M2C_FIELD(*arg1, s32 *, 0x88)     = var_r4;
    M2C_FIELD(arg2, s32 *, 0x64)      = (s32) (M2C_FIELD(arg2, s32 *, 0x64) | 0x200);
    temp_r4                           = *arg1;
    M2C_FIELD(temp_r4, u8 *, 0x32)    = (u8) (M2C_FIELD(temp_r4, u8 *, 0x32) | 0x10);
    temp_r3                           = *arg0;
    M2C_FIELD(temp_r3, s32 *, 0xE7B8) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xE7B8) | 0x040007A0);
    temp_r2                           = *arg0;
    M2C_FIELD(temp_r2, s32 *, 0xE7B8) = (s32) (M2C_FIELD(temp_r2, s32 *, 0xE7B8) | 1);
    func_0201478c(0x4A, 0);
}
