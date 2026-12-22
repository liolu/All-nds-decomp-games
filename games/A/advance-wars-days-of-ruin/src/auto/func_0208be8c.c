#include "m2c.h"

s32 func_02080e30();                /* extern */
s32 func_02081070();                /* extern */
M2C_UNK func_0208143c();       /* extern */
void *func_02091270();         /* extern */
M2C_UNK func_02091700();             /* extern */
s32 func_02091a84();                          /* extern */
s32 func_02091ac0();                          /* extern */

void func_0208be8c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, u16 arg5, u8 arg6) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r1;

    temp_r4                      = arg5 << 5;
    M2C_FIELD(arg0, s32 *, 0x54) = func_02080e30(arg2, 1);
    if (arg6 != 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = func_02081070(arg1, 1);
        func_0208143c(arg3, temp_r4, 0x20);
    }
    temp_r0                        = func_02091270(M2C_FIELD(arg0, s32 *, 0x54), 0xD, 6);
    M2C_FIELD(arg0, void **, 0x4C) = temp_r0;
    func_02091700(temp_r0, 0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x50);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x28) = arg4;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x2C) = temp_r4;
    temp_r1                                                = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_r1, u8 *, 0x22)                         = (u8) (M2C_FIELD(temp_r1, u8 *, 0x22) | 0x40);
    M2C_FIELD(arg0, s32 *, 0x44) =
        (s32) ((M2C_FIELD(arg0, s32 *, 0x44) & ~0xFC000000) | (func_02091ac0(M2C_FIELD(arg0, void **, 0x4C)) << 0x1A));
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) ((M2C_FIELD(arg0, s32 *, 0x48) & 0xFFE003FF) |
                                          ((u32) (func_02091a84(M2C_FIELD(arg0, void **, 0x4C)) << 0x15) >> 0xB));
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) ((M2C_FIELD(arg0, s32 *, 0x44) & ~0xC00000) | 0x400000);
}
