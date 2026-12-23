/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_02145d98;

void func_02042d68(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02145d98 + (0x18 * arg0))) = arg1;
}
