/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern s16 data_020cfc58;
extern u16 data_020e905c;

void func_02004000(void) {
    data_020cfc58 = 1;
    if (data_020e905c != 0) {
        *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & 0xFFFCFFFF) | (data_020e905c << 0x10);
        return;
    }
    *(M2C_UNK *) 0x04000000 = (s32) (*(M2C_UNK *) 0x04000000 | 0x10000);
}
