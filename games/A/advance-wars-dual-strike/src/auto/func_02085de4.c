/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_02086d9c();                            /* extern */
extern M2C_UNK data_022cd0f0;
extern M2C_UNK data_022ce0f0;

void func_02085de4(s32 arg0, s8 arg1) {
    s32 temp_r6;
    u8 temp_r4;

    temp_r4 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022cd0f0 + (arg0 * 2))), u8 *, 0x1448);
    temp_r6 = ((temp_r4 - 1) * 0xA) + (s32) &data_022cd0f0;
    if (M2C_FIELD(temp_r6, u8 *, 0x1428) != 0) {
        return;
    }
    func_0200b930(0x10002);
    M2C_FIELD(temp_r6, s8 *, 0x1429) = arg1;
    if (temp_r4 !=
        M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022cd0f0 + (M2C_FIELD(&data_022ce0f0, u8 *, 0x45A) * 2))), u8 *, 0x1448)) {
        return;
    }
    func_02086d9c();
}
