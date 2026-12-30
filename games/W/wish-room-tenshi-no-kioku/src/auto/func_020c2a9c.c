/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020c25b8();
extern s32 data_021f98f0;

u32 func_020c2a9c(s32 id) {
    switch (id) {
        case 0:
            return 0x022084A0;
        case 2:
            if (data_021f98f0 == 0 || (func_020c25b8() & 3) == 1) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x01FFC640;
        case 4:
            return 0x027E0080;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
        case 1:
        default:
            return 0;
    }
}
