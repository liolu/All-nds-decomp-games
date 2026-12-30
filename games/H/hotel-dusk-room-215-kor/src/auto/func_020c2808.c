/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020c214c();
extern struct {
    s32 unk_0;
    s32 unk_4;
} data_021fa2dc;

u32 func_020c2808(s32 id) {
    switch (id) {
        case 0:
            return 0x2208dc0;
        case 2:
            if (data_021fa2dc.unk_4 == 0 || (func_020c214c() & 3) == 1) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x1ffc700;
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
