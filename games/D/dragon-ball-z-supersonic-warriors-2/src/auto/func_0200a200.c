/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern u8 data_020d5e5c;

void func_0200a200(void) {
    if (data_020d5e5c == 0xFF) {
        *(s32 *) 0x04000440 = 2;
        *(s32 *) 0x04000448 = 2;
    }
}
