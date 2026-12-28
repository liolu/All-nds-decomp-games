/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020c22cc();
extern s32 data_021f9870;

u32 func_020c27b0(s32 id) {
    switch (id) {
        case 0:
            return 0x02208420;
        case 2:
            if (data_021f9870 == 0 || (func_020c22cc() & 3) == 1) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x01FFC500;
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
