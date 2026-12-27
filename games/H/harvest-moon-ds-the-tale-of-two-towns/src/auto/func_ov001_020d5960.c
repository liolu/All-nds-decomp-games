/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
extern M2C_UNK data_ov001_02178554;

void func_ov001_020d5960(void) {
    if (M2C_FIELD(&data_ov001_02178554, s32 *, 0x1C) != 0) {
        func_0200a438();
        M2C_FIELD(&data_ov001_02178554, s32 *, 0x1C) = 0;
        M2C_FIELD(&data_ov001_02178554, s32 *, 8)    = 0;
    }
    if (M2C_FIELD(&data_ov001_02178554, s32 *, 0x18) != 0) {
        func_0200a438();
        M2C_FIELD(&data_ov001_02178554, s32 *, 0x18) = 0;
        M2C_FIELD(&data_ov001_02178554, s32 *, 4)    = 0;
    }
    if (M2C_FIELD(&data_ov001_02178554, s32 *, 0xC) == 0) {
        return;
    }
    func_0200a438();
    M2C_FIELD(&data_ov001_02178554, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_ov001_02178554, s32 *, 0x14) = 0;
}
