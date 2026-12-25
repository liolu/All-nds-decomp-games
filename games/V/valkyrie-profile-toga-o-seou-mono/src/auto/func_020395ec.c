/* compiler: 2.0/sp2p2 */
#include "m2c.h"

int func_020395ec(const u8 *data, int size, s16 *offset) {
    int end   = size - 1;
    int found = 0x7FFFFFFF;
    int i;

    for (i = 0; i < end; i += 2) {
        if (*(const u16 *) &data[i] == 0x80) {
            found = i < 0x7FFFFFFF ? i : 0x7FFFFFFF;
            break;
        }
    }
    if (found != 0x7FFFFFFF) {
        *offset = found;
        return 0;
    }
    *offset = 0;
    return -1;
}
