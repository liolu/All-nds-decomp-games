/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0213ad98[];

void func_0207979c(s32);

void func_020ae71c(void) {
    switch (data_0213ad98[1]) {
        case 0:
        case 1:
            break;
        case 2:
            func_0207979c(2);
            func_0207979c(0x17);
            break;
        case 3:
            func_0207979c(0x18);
            func_0207979c(0x19);
            func_0207979c(0x1A);
            break;
        case 8:
        case 9:
        case 10:
        case 12:
        case 13:
        case 14:
            func_0207979c(0xC);
            break;
        case 11:
            func_0207979c(0xC);
        /* fallthrough */
        case 15:
            func_0207979c(6);
            break;
    }
}
