/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02009bc0(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 i;
    u32 a;
    u32 b;

    for (i = 0; i < arg2; i++) {
        a = arg0[i] - 0x41;
        b = arg1[i] - 0x41;
        if (a <= 0x19) {
            a += 0x20;
        }
        if (b <= 0x19) {
            b += 0x20;
        }
        if (a != b) {
            return a - b;
        }
    }
    return 0;
}
