/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_0221d968;

s32 func_ov001_02215bc8(void *arg0) {
    u16 temp_r2;
    u16 temp_r3;

    if (((s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF) != 0) {
        return 0;
    }
    if (((u32) (M2C_FIELD(M2C_FIELD(&data_ov001_0221d968, void **, 4), u8 *, 0x38) << 0x1D) >> 0x1F) == 0) {
        return 0;
    }
    temp_r3 = M2C_FIELD(M2C_FIELD(&data_ov001_0221d968, void **, 4), u16 *, 0x28);
    if ((u32) M2C_FIELD(arg0, u16 *, 0) > (u32) temp_r3) {
        return 0;
    }
    if ((u32) M2C_FIELD(arg0, u16 *, 4) < (u32) temp_r3) {
        return 0;
    }
    temp_r2 = M2C_FIELD(M2C_FIELD(&data_ov001_0221d968, void **, 4), u16 *, 0x2A);
    if ((u32) M2C_FIELD(arg0, u16 *, 2) > (u32) temp_r2) {
        return 0;
    }
    if ((u32) M2C_FIELD(arg0, u16 *, 6) >= (u32) temp_r2) {
        return 1;
    }
    return 0;
}
