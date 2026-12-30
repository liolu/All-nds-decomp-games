/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 has_method(u8 *list, s32 count, s32 entrySize, s32 method) {
    s32 i;
    s32 value;
    u8 *entry;

    i = 0;
    if (count > 0) {
        entry = list;
        do {
            value = (entry[0] << 8) + entry[1];
            if (entrySize == 3) {
                value = entry[2] + (value << 8);
            }
            if (value == method) {
                return 1;
            }
            i += 1;
            entry += entrySize;
        } while (i < count);
    }
    return 0;
}
