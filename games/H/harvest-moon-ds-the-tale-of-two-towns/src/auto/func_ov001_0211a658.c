/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200acb8();     /* extern */
extern M2C_UNK data_02040bb0;
extern M2C_UNK data_ov001_0219c4bc;

void func_ov001_0211a658(void) {
    M2C_FIELD(&data_ov001_0219c4bc, s32 *, 0x10) = 1;
    func_0200acb8(&data_02040bb0, M2C_FIELD(&data_ov001_0219c4bc, s32 *, 8), 0x1000);
}
