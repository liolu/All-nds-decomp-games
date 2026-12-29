/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0213ad98[];

void func_020b82fc(s32);

void func_020b69b8(void) {
    s32 id;

    switch (data_0213ad98[0]) {
        case 5:
            if (data_0213ad98[1] == 0x10) {
                id = 0x39;
                break;
            }
        /* fallthrough */
        case 0:
            id = 0xC;
            break;
        case 1:
        case 6:
            if (data_0213ad98[1] == 0x1B || data_0213ad98[1] == 6) {
                id = 0x39;
            } else {
                id = 0xC;
            }
            break;
        case 4:
        case 17:
            id = 0x8D;
            break;
        case 2:
        case 3:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        default:
            id = 1;
            break;
    }
    func_020b82fc(id);
}
