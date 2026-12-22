/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02002a90();                     /* extern */
M2C_UNK func_0200495c();                            /* extern */
extern M2C_UNK data_020ed9dc;

void func_02004b90(void) {
    if (M2C_FIELD(&data_020ed9dc, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020ed9dc, u16 *, 0) = 1U;
    func_0200495c();
    M2C_FIELD(&data_020ed9dc, s32 *, 4) = 0;
    M2C_FIELD(&data_020ed9dc, s32 *, 8) = 0;
    func_02002a90(0x10);
}
