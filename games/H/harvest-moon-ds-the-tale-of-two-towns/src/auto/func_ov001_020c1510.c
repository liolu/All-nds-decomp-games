/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_020c1950();                     /* extern */
M2C_UNK func_ov001_020f0d14(); /* extern */
extern M2C_UNK data_ov001_02171738;

void func_ov001_020c1510(void) {
    void *temp_r0;

    temp_r0 = func_ov001_020c1950(M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 2));
    func_ov001_020f0d14((u8) M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 4), M2C_FIELD(temp_r0, s32 *, 0),
                        M2C_FIELD(temp_r0, s32 *, 4) + 0xF00, 0, 0xC, (s32) M2C_FIELD(temp_r0, u8 *, 0x34));
}
