/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0213ad98[];

void func_0207979c(s32);

void func_020ae5d8(void) {
    switch (data_0213ad98[1]) {
        case 0:
        case 3:
        case 5:
        case 8:
        case 11:
            func_0207979c(0xA);
            break;
        case 15:
        case 16:
        case 17:
            func_0207979c(0x1F);
            break;
        case 19:
            func_0207979c(1);
            func_0207979c(0x15);
            func_0207979c(0x21);
            func_0207979c(0x22);
            func_0207979c(0x27);
            func_0207979c(0x25);
            func_0207979c(0xA);
            break;
    }
}
