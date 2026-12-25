/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02055dc0();
s32 func_0205ece0(u8 *self, u64 key, u16 *out) {
    u32 k;

    if (func_02055dc0(self) != 0) {
        return 1;
    }
    k = (u16) key;
    if ((u32) ((key & 0xFFFF0000FFFF) >> 32) == 0) {
        switch (k) {
            case 9:
                *(u16 *) (self + 0xFA) = *out;
                return 1;
            case 11:
                return 1;
            case 12:
                return 1;
        }
    }
    return 0;
}
