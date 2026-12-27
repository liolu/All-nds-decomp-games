/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0211cc58();                      /* extern */
extern u16 data_02051a64;
extern M2C_UNK data_ov001_02171738;

void func_ov001_020bf07c(void) {
    data_02051a64 = M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 2);
    func_ov001_0211cc58();
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 0) == 0x149) {
        M2C_FIELD(&data_ov001_02171738, s32 *, 0xC) = 0x14;
    }
}
