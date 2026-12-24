#include "m2c.h"

M2C_UNK func_02006618(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0207b9c4();                            /* extern */
extern M2C_UNK data_0224532c;
extern M2C_UNK data_02245374;

void func_0208d464(void) {
    if (M2C_FIELD(&data_02245374, s32 *, 0x54) != 0) {
        func_0207b9c4();
    }
    func_02006618(&data_02245374, 0, 0x64);
    M2C_FIELD(&data_02245374, s32 *, 0x54) = 0;
    M2C_FIELD(&data_0224532c, s32 *, 0x10) = 0x02028048;
}
