/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020fe780;

void func_020296b0(s8 arg0, s8 arg1) {
    M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s8 *, 0xA0B)  = arg1;
    M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s8 *, 0x122E) = arg0;
}
