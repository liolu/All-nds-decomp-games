/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern const u8 data_ov006_020ed29c[];

static inline u8 Get(u32 id) {
    if (id >= 1 && id <= 0xE) {
        int index = id - 1;
        return data_ov006_020ed29c[index];
    }
    return 0;
}

u8 func_ov006_020ca9c4(u32 kind) {
    if (kind == 0x1C) {
        kind = 0xA;
    }
    return Get(kind);
}
