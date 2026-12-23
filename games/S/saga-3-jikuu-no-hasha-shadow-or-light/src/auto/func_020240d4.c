/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0213bcf0;

void func_020240d4(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0213bcf0 + (0x24 * arg0))) = arg1;
}
