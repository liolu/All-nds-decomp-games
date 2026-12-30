/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern u8 sCrcTable[];

s32 AOSS_UpdateCrc(s32 a, void *b, s32 c, s32 d, void *e);

u8 AOSS_Crc(void *data, s32 len) {
    s32 z = 0;
    s32 m;
    s32 r;

    m = ~z;
    r = AOSS_UpdateCrc(~z, data, len, z, sCrcTable);
    return (u8) (r ^ m);
}
