/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0212fd9c();               /* extern */
M2C_UNK func_ov001_0212fdbc();               /* extern */
M2C_UNK func_ov001_02144574(); /* extern */
M2C_UNK func_ov001_021445e0(); /* extern */
extern M2C_UNK data_ov001_02171754;
extern M2C_UNK data_ov001_02171768;
extern M2C_UNK data_ov001_0217176c;

void func_ov001_020c3854(void) {
    func_ov001_0212fdbc(0xFA0);
    func_ov001_0212fdbc(0xFA1);
    if (M2C_FIELD(&data_ov001_02171754, s32 *, 4) == (M2C_FIELD(&data_ov001_02171754, s32 *, 0) - 1)) {
        func_ov001_021445e0(0, 9, 0);
    } else {
        func_ov001_021445e0(0, 9, 1);
        func_ov001_0212fd9c(0xFA1);
    }
    func_ov001_02144574(
        1, 0x13,
        (u16) (*((M2C_UNK *) ((s8 *) &data_ov001_02171768 + (M2C_FIELD(&data_ov001_02171754, s32 *, 4) * 8))) - 0x3E));
    if (((s32) M2C_FIELD(&data_ov001_02171754, s32 *, 4) >= (s32) (M2C_FIELD(&data_ov001_02171754, s32 *, 0) - 1)) &&
        (M2C_FIELD(&data_ov001_02171754, s32 *, 8) != 0)) {
        return;
    }
    func_ov001_02144574(
        2, 0x13,
        (u16) (*((M2C_UNK *) ((s8 *) &data_ov001_0217176c + (M2C_FIELD(&data_ov001_02171754, s32 *, 4) * 8))) - 0x3E));
    func_ov001_0212fd9c(0xFA0);
}
