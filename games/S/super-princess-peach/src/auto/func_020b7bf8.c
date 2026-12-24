/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020c6b3c(void *, void *, void *);      /* extern */
M2C_UNK func_020c6e74(void *, M2C_UNK, void *);     /* extern */
M2C_UNK func_020cb28c(M2C_UNK);                     /* extern */
extern M2C_UNK data_ov018_02288bb0;
extern M2C_UNK func_020bf2e0;

void func_020b7bf8(void **arg0, void **arg1, void *arg2, s8 *arg3, s32 *arg4) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;

    if (M2C_FIELD(arg2, u16 *, 0x8A) == 1) {
        temp_r0   = *arg0;
        temp_r0_2 = M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), void *(**) (void *, M2C_UNK *), 0x138)(temp_r0, &func_020bf2e0);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(temp_r0_2, s32 *, 0xC8) = 2;
        }
    }
    M2C_FIELD(arg2, u16 *, 0xCC)      = (u16) (M2C_FIELD(arg2, u16 *, 0xCC) & ~0xF0);
    M2C_FIELD(arg2, s32 *, 0x64)      = (s32) (M2C_FIELD(arg2, s32 *, 0x64) | 0x80000);
    M2C_FIELD(arg2, s32 *, 0x64)      = (s32) (M2C_FIELD(arg2, s32 *, 0x64) | 1);
    temp_r1                           = *arg0;
    M2C_FIELD(temp_r1, s32 *, 0xE7B8) = (s32) (M2C_FIELD(temp_r1, s32 *, 0xE7B8) | 0x040007A0);
    func_020c6b3c(*arg0, *arg1, arg2);
    M2C_FIELD(arg2, s16 *, 0xA0)  = 0x36;
    M2C_FIELD(*arg1, s16 *, 0x28) = (s16) ((u32) M2C_FIELD(&data_ov018_02288bb0, u32 *, 0x2D4) >> 8);
    if (M2C_FIELD(arg2, u16 *, 0x8A) == 1) {
        func_020cb28c(2);
    }
    M2C_FIELD(*arg1, s32 *, 0x44) = 0;
    M2C_FIELD(*arg1, s32 *, 0x48) = 0;
    M2C_FIELD(arg2, s32 *, 0x64)  = (s32) (M2C_FIELD(arg2, s32 *, 0x64) & ~0x10);
    if ((u32) M2C_FIELD(arg2, u16 *, 0x8A) > 5U) {
        temp_r1_2 = *arg1;
        if (!(M2C_FIELD(temp_r1_2, u8 *, 0x24) & 4)) {
            M2C_FIELD(temp_r1_2, s16 *, 0x28) = 0x100;
            func_020c6e74(arg2, 0x1C, *arg1);
            temp_r1_3                           = *arg0;
            M2C_FIELD(temp_r1_3, s32 *, 0xE7B8) = (s32) (M2C_FIELD(temp_r1_3, s32 *, 0xE7B8) & 0xFBFFF85F);
            M2C_FIELD(arg2, s32 *, 0x64)        = (s32) (M2C_FIELD(arg2, s32 *, 0x64) & ~1);
            M2C_FIELD(arg2, s8 *, 0xB5)         = 4;
        }
    }
    *arg3 = 0;
    *arg4 = 0;
}
