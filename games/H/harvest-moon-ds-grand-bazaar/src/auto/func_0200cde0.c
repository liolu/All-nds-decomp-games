#include "m2c.h"

extern s16 data_02166374;
extern void *data_02166378;

void func_0200cde0(void) {
    M2C_FIELD(data_02166378, s16 *, 0xAA4) = 0;
    M2C_FIELD(data_02166378, s16 *, 0xAA0) = 0;
    M2C_FIELD(data_02166378, s16 *, 0xAA2) = 0;
    M2C_FIELD(data_02166378, s8 *, 0x11A6) = 0;
    M2C_FIELD(data_02166378, s8 *, 0x11A7) = 0;
    M2C_FIELD(data_02166378, s8 *, 0x11A8) = 0;
    data_02166374                          = 0x1800;
}
