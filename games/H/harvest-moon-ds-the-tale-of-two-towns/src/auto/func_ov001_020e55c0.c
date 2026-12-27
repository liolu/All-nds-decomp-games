/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
extern M2C_UNK data_ov001_02178b9c;

void func_ov001_020e55c0(void) {
    if (M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x10) != 0) {
        func_0200a438();
        M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x10) = 0;
    }
    if (M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x48) != 0) {
        func_0200a438();
        M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x48) = 0;
    }
    if (M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x24) != 0) {
        func_0200a438();
        M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x24) = 0;
    }
    if (M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x4C) == 0) {
        return;
    }
    func_0200a438();
    M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x4C) = 0;
}
