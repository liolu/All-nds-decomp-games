/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02003178();                            /* extern */
extern M2C_UNK data_020c94a8;

void func_02003110(void) {
    s32 temp_r0;

    M2C_FIELD(&data_020c94a8, s32 *, 0)    = (s32) (M2C_FIELD((void *) 0x027FFE94, u16 *, 0) << 0x11);
    M2C_FIELD(&data_020c94a8, s32 *, 4)    = (s32) (M2C_FIELD((void *) 0x027FFE94, u16 *, 2) << 0x11);
    M2C_FIELD(&data_020c94a8, s32 *, 0x20) = (s32) (0x20000 << M2C_FIELD((void *) 0x027FFE94, u8 *, -0x80));
    temp_r0                                = M2C_FIELD((void *) 0x027FFE94, s32 *, -0x34) & 0x7F7FFF;
    M2C_FIELD(&data_020c94a8, s32 *, 0x40) = temp_r0;
    M2C_FIELD(&data_020c94a8, s32 *, 0x44) = (s32) (temp_r0 & 0x406000);
    func_02003178();
}
