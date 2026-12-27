/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020df7cc();                      /* extern */
M2C_UNK func_ov001_021444b8();                      /* extern */
M2C_UNK func_ov001_021444cc();                      /* extern */
extern M2C_UNK data_ov001_02178b18;

void func_ov001_020df9f4(void) {
    M2C_FIELD(&data_ov001_02178b18, s16 *, 0x54) = 0;
    func_ov001_021444b8();
    func_ov001_020df7cc();
    func_ov001_021444cc();
}
