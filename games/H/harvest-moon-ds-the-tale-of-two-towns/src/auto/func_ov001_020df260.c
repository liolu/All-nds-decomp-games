/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020df7cc();                      /* extern */
extern M2C_UNK data_ov001_02178b18;

void func_ov001_020df260(void) {
    M2C_FIELD(&data_ov001_02178b18, s8 *, 0) = 2;
    func_ov001_020df7cc();
    M2C_FIELD(&data_ov001_02178b18, s8 *, 1) = 0;
}
