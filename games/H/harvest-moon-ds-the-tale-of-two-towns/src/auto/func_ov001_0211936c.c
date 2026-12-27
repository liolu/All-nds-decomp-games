/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_021190a0();                      /* extern */
extern M2C_UNK data_ov001_0219c0a4;

void func_ov001_0211936c(void) {
    if (M2C_FIELD(&data_ov001_0219c0a4, u8 *, 6) == 0) {
        return;
    }
    M2C_FIELD(&data_ov001_0219c0a4, u8 *, 6) = 0U;
    func_ov001_021190a0();
}
