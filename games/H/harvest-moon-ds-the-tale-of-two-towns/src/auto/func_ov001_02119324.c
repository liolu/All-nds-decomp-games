/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02118e6c();                      /* extern */
extern M2C_UNK data_ov001_0219c0a4;

void func_ov001_02119324(void) {
    M2C_FIELD(&data_ov001_0219c0a4, s8 *, 1) = 1;
    func_ov001_02118e6c();
    M2C_FIELD(&data_ov001_0219c0a4, s32 *, 0xC) = 1;
}
