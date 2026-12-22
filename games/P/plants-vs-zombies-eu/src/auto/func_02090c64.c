/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

extern void *data_02109edc;

void func_02090c64(void) {
    M2C_FIELD(M2C_FIELD(data_02109edc, void **, 0x34C), M2C_UNK(**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32),
              8)(data_02109edc + 0x338, 0, 0, 0x90, 0xFF, 0x30);
}
