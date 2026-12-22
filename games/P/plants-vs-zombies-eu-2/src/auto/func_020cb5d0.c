/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02033c10();                         /* extern */
extern M2C_UNK data_021df69c;

void func_020cb5d0(void) {
    if (M2C_FIELD(&data_021df69c, s32 *, 0x10) == 0) {
        return;
    }
    func_02033c10(M2C_FIELD(&data_021df69c, s32 *, 8));
    M2C_FIELD(&data_021df69c, s32 *, 8) = 0;
    func_02033c10(M2C_FIELD(&data_021df69c, s32 *, 0x10));
    M2C_FIELD(&data_021df69c, s32 *, 0x10) = 0;
}
