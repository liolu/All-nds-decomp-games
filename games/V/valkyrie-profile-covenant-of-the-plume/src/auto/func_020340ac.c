/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020b386c[];

void func_020340ac(s8 *arg0) {
    s32 i = 0;
    s8 v;
    s32 c;

    for (;;) {
        v = arg0[i];
        c = v & 0xFF;
        if ((u32) c > 0x7F) {
            data_020b386c[i]     = v;
            data_020b386c[i + 1] = arg0[i + 1];
            i += 2;
            continue;
        }
        if (c >= 0x61 && c <= 0x7A) {
            data_020b386c[i] = c - 0x20;
        } else if (c == 0x5C) {
            data_020b386c[i] = 0x2F;
        } else {
            data_020b386c[i] = c;
        }
        if (c == 0) {
            break;
        }
        i++;
    }
}
