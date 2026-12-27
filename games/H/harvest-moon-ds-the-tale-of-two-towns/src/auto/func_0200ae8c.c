/* compiler: dsi/1.1 */
#include "m2c.h"

extern s32 data_0205a6b4;
extern M2C_UNK data_0205a6b8;

void func_0200ae8c(s32 arg0) {
    data_0205a6b4 = ((arg0 & 1) * 0x70) + (s32) &data_0205a6b8;
}
