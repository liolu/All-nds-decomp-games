/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ccd74();                     /* extern */
extern M2C_UNK data_02115cb8;

void func_020ce9e8(void) {
    if (M2C_FIELD(&data_02115cb8, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02115cb8, u16 *, 0)    = 1U;
    M2C_FIELD(&data_02115cb8, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_02115cb8, s32 *, 0x10) = 0;
    func_020ccd74(4);
    M2C_FIELD(&data_02115cb8, s32 *, 8) = 0;
    M2C_FIELD(&data_02115cb8, s32 *, 4) = 0;
}
