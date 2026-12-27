/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0202671c();            /* extern */
M2C_UNK func_ov001_02143a28();      /* extern */
M2C_UNK func_ov001_02143a80(); /* extern */
M2C_UNK func_ov001_021444b8();                      /* extern */
M2C_UNK func_ov001_021444cc();                      /* extern */
extern M2C_UNK data_ov001_02259d60;

void func_ov001_02159cfc(void) {
    func_ov001_02143a28(1, 0);
    func_0202671c(1, 1);
    func_ov001_021444cc();
    func_ov001_02143a80(1, 0, 0x27, M2C_FIELD(M2C_FIELD(&data_ov001_02259d60, void **, 4), u8 *, 4));
    func_ov001_021444b8();
    M2C_FIELD(M2C_FIELD(&data_ov001_02259d60, void **, 4), u8 *, 4) =
        (u8) (M2C_FIELD(M2C_FIELD(&data_ov001_02259d60, void **, 4), u8 *, 4) + 1);
}
