/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020179c0();              /* extern */
void *func_02017e08();                              /* extern */
extern M2C_UNK func_020169f8;

void *func_02017d38(void *arg0, s32 arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5) {
    void *temp_r0;

    temp_r0 = func_02017e08();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, void **, 0)       = (void *) M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(arg0, void **, 0x20)       = temp_r0;
        M2C_FIELD(temp_r0, s32 *, 4)         = arg1;
        M2C_FIELD(temp_r0, s16 *, 0xE)       = arg2;
        M2C_FIELD(temp_r0, s16 *, 0x10)      = arg3;
        M2C_FIELD(temp_r0, s16 *, 0x12)      = (s16) arg4;
        M2C_FIELD(temp_r0, u32 *, 8)         = 0U;
        M2C_FIELD(temp_r0, s16 *, 0xC)       = (s16) arg5;
        M2C_FIELD(temp_r0, u16 *, 0x14)      = (u16) (M2C_FIELD(temp_r0, u16 *, 0x14) & ~0x3FFF);
        M2C_FIELD(temp_r0, u16 *, 0x14)      = (u16) (M2C_FIELD(temp_r0, u16 *, 0x14) & ~0x4000);
        M2C_FIELD(temp_r0, u16 *, 0x14)      = (u16) (M2C_FIELD(temp_r0, u16 *, 0x14) & ~0x8000);
        M2C_FIELD(temp_r0, s32 *, 0x18)      = 0x1000;
        M2C_FIELD(temp_r0, s32 *, 0x1C)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x20)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x24)      = 0x1000;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x28) = &func_020169f8;
        M2C_FIELD(temp_r0, s32 *, 0x2C)      = 0;
        func_020179c0(arg0, temp_r0);
        if (arg5 < 0) {
            M2C_FIELD(temp_r0, u32 *, 8) = (u32) ((u32) (M2C_FIELD(temp_r0, u16 *, 0x14) << 0x12) >> 0xA);
        }
    }
    return temp_r0;
}
