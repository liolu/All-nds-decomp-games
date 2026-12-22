/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_02072990();                                /* extern */
M2C_UNK func_0207380c(); /* extern */
extern M2C_UNK data_020e8374;

void func_02072eb4(void *arg0) {
    if (func_02072990() == 0) {
        return;
    }
    func_0207380c(arg0, &data_020e8374, 3, 0x14, 0x41E00000);
    M2C_FIELD(arg0, s32 *, 0x80) = 0xD;
}
