/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02023d5c();                              /* extern */
extern M2C_UNK data_020a8598;

void func_02032f54(void) {
    if (func_02023d5c(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x5F8)) == 0) {
        M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x5F4) = 3;
    }
}
