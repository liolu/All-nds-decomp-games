/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020fe780;

void func_0202a54c(u8 arg0, s8 arg1) {
    if (M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), u8 *, 0xA0D) == arg0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), u8 *, 0xA0D) = arg0;
    M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s8 *, 0xA0E) = 0;
    M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s8 *, 0xA0F) = arg1;
}
