/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern const u16 data_ov006_020ed2e2[];

static inline u16 Get(u32 id) {
    if (id >= 1 && id <= 0xE) {
        int index = id - 1;
        return data_ov006_020ed2e2[index];
    }
    return 0;
}

u16 func_ov006_020ca98c(u32 kind) {
    if (kind == 0x1C) {
        kind = 0xA;
    }
    return Get(kind);
}
