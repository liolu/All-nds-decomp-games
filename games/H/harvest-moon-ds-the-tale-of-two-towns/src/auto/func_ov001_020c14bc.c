/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020f0d14(); /* extern */
extern M2C_UNK data_ov001_02171738;

void func_ov001_020c14bc(void) {
    func_ov001_020f0d14((u8) M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 8),
                        M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 4) << 8,
                        M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 6) << 8, 0, 0x226,
                        (s32) (u8) M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 2));
}
