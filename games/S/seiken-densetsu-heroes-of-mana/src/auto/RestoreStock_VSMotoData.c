/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK func_02010e50(M2C_UNK, s32, s32);          /* extern */
M2C_UNK func_02010e68(s32, s32, s32);               /* extern */
extern void *data_02038538;
extern void *data_ov000_0204d468;

void RestoreStock_VSMotoData(void) {
    u32 temp_r3;

    func_02010e50(0, M2C_FIELD(data_02038538, s32 *, 0x28), 0xB40);
    func_02010e50(0, M2C_FIELD(data_02038538, s32 *, 0x24), 0x11E0);
    if (M2C_FIELD(data_ov000_0204d468, s32 *, 0x764) != 0) {
        func_02010e68(M2C_FIELD(data_ov000_0204d468, s32 *, 0x764), M2C_FIELD(data_02038538, s32 *, 0x28), 0x2D0);
    }
    temp_r3 = (u32) (M2C_FIELD(data_ov000_0204d468, s32 *, 0x76C) << 24) >> 24;
    if (temp_r3 != 0) {
        func_02010e68(M2C_FIELD(data_ov000_0204d468, s32 *, 0x768), M2C_FIELD(data_02038538, s32 *, 0x24), temp_r3 * 0x34);
    }
}
