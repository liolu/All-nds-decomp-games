/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0211a658();                      /* extern */
extern M2C_UNK data_ov001_0219c4bc;

void func_ov001_0211a6b0(void) {
    if (M2C_FIELD(&data_ov001_0219c4bc, s32 *, 4) != 0) {
        return;
    }
    func_ov001_0211a658();
    M2C_FIELD(&data_ov001_0219c4bc, s32 *, 4) = 1;
}
