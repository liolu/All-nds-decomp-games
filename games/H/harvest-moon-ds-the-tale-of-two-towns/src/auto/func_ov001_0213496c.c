/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02130788();                          /* extern */
M2C_UNK func_ov001_0213479c();      /* extern */
extern M2C_UNK data_ov001_0224b9f8;

void func_ov001_0213496c(void) {
    if (func_ov001_02130788() < 0x318) {
        return;
    }
    func_ov001_0213479c(3, 1);
    M2C_FIELD(&data_ov001_0224b9f8, s32 *, 0xC) = 0;
}
