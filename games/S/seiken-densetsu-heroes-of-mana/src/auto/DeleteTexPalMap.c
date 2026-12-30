/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern u8 *gDisplay;
void DeleteTexPalMap(u32 addr, s32 count) {
    s32 i;
    for (i = 0; i < count; i++) {
        s32 block = i + (addr >> 5);
        u32 *word = (u32 *) (gDisplay + (block >> 5) * 4 + 0xab4);
        *word &= ~(1 << (block & 0x1f));
    }
}
