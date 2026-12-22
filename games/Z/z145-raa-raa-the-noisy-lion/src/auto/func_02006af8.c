/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004658();                     /* extern */
extern M2C_UNK data_0207a184;

void func_02006af8(void) {
    if (M2C_FIELD(&data_0207a184, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0207a184, u16 *, 0)    = 1U;
    M2C_FIELD(&data_0207a184, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_0207a184, s32 *, 0x10) = 0;
    func_02004658(4);
    M2C_FIELD(&data_0207a184, s32 *, 8) = 0;
    M2C_FIELD(&data_0207a184, s32 *, 4) = 0;
}
