/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025d70();  /* extern */
extern M2C_UNK data_0204d3d4;

void func_ov001_02140ce0(void *arg0) {
    s32 temp_r2;

    func_02025d70(arg0, &data_0204d3d4, 0x30);
    M2C_FIELD(&data_0204d3d4, s32 *, 0x28) = (s32) ((M2C_FIELD(&data_0204d3d4, s32 *, 0x28) & ~0x7F0000) | 0x10000);
    temp_r2                                = M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) ((temp_r2 & ~0x7F0000) | ((u32) ((((u32) (temp_r2 << 9) >> 0x19) - 1) << 0x19) >> 9));
    M2C_FIELD(&data_0204d3d4, s8 *, 0x26) = 0;
}
