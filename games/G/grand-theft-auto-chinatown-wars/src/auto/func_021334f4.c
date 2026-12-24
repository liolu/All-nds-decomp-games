/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s16 data_02170cc0;
extern u16 data_021f943c;
void func_021334f4(void) {
    data_02170cc0 = 1;
    if (data_021f943c) {
        *((s32 *) 0x04000000) = (0xFFFCFFFF & (*((s32 *) 0x04000000))) | (data_021f943c << 0x10);
        return;
    }
    *((M2C_UNK *) 0x04000000) = (s32) ((0x04000000U >> 0xA) | (*((M2C_UNK *) 0x04000000)));
}
