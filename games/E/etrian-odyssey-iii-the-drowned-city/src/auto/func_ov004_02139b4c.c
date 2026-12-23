/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov004_02139c20();                      /* extern */
M2C_UNK func_ov004_02139cd8();                      /* extern */
M2C_UNK func_ov004_02139de0();                      /* extern */
M2C_UNK func_ov004_0213a0d8();                      /* extern */
extern M2C_UNK data_ov004_021456e8;

void func_ov004_02139b4c(void) {
    func_ov004_02139de0();
    func_ov004_0213a0d8();
    func_ov004_02139cd8();
    func_ov004_02139c20();
    M2C_FIELD(&data_ov004_021456e8, s32 *, 8) = 0;
}
