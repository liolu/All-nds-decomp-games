#include "m2c.h"
void Wifi_ExpandNibblesToHalfwords(u8 *src, u16 *dst) {
    s32 i;
    for (i = 0; i < 0x100; i++) {
        u8 pair = src[i];
        *dst++  = (pair & 0xF) | ((pair << 4) & 0xF00);
    }
}
