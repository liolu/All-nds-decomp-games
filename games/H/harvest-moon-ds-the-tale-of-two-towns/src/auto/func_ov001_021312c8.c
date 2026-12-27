/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0202eab8();          /* extern */
M2C_UNK func_ov001_02130f40();                   /* extern */
extern M2C_UNK data_ov001_021a05a0;
extern M2C_UNK data_ov001_021a05a4;

void func_ov001_021312c8(void) {
    if ((s32) M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x24) < 0) {
        return;
    }
    if ((s32) M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x24) > 0) {
        M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x24) = (s32) (M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x24) - 1);
        return;
    }
    func_0202eab8(&data_ov001_021a05a4, 1);
    func_ov001_02130f40((s16) M2C_FIELD(&data_ov001_021a05a0, s32 *, 8));
    M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x24) = -2;
}
