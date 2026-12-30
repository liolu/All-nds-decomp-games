#include "m2c.h"

extern M2C_UNK data_ov118_020e31c0;
extern M2C_UNK data_ov118_020e32c0;

void Story_ResetAnimState(void) {
    M2C_FIELD(&data_ov118_020e31c0, s32 *, 0x14C) = (s32) (M2C_FIELD(&data_ov118_020e31c0, s32 *, 0x14C) & ~0x800);
    M2C_FIELD(&data_ov118_020e32c0, s16 *, 0x46)  = 0x100;
    M2C_FIELD(&data_ov118_020e32c0, u16 *, 0x4A)  = (u16) (M2C_FIELD(&data_ov118_020e32c0, u16 *, 0x4A) & ~0xF);
    M2C_FIELD(&data_ov118_020e32c0, s16 *, 0x40)  = 0;
    M2C_FIELD(&data_ov118_020e32c0, s16 *, 0x48)  = 0;
    M2C_FIELD(&data_ov118_020e32c0, s16 *, 0x42)  = 0;
}
