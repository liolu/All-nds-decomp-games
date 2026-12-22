/* compiler: 1.2/b56 */
#include "m2c.h"

extern u8 data_0218c744;

void func_02007904(s32 arg0) {
    s32 temp_r2;

    temp_r2       = arg0 & 0xF;
    data_0218c744 = (data_0218c744 & ~0xF) | temp_r2;
    data_0218c744 = (data_0218c744 & ~0xF0) | (temp_r2 * 0x10);
}
