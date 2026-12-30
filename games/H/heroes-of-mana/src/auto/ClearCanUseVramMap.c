/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern u8 *gDisplay;
void ClearCanUseVramMap(s32 n) {
    u16 i;
    for (i = 0; i < 0x80; i++) {
        gDisplay[n * 0x4B0 + 0x580 + i] = 0;
    }
}
