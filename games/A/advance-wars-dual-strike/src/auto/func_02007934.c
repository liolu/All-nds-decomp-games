/* compiler: 1.2/b56 */
#include "m2c.h"

extern u8 data_0218c744;
extern s32 data_027e027c;
extern s32 data_027e0288;

void func_02007934(s32 arg0) {
    if (data_027e027c == data_027e0288) {
        data_0218c744 = (data_0218c744 & ~0xF) | (arg0 & 0xF);
        return;
    }
    data_0218c744 = (data_0218c744 & ~0xF0) | ((arg0 & 0xF) * 0x10);
}
