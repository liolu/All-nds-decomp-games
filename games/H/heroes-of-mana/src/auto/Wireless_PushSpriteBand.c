/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov121_state.h"

extern St_ov121_020f6d60 sWirelessWork;

void Wireless_PushSpriteBand(s32 x, s32 y, s32 tile) {
    WirelessOamEntry *oam = sWirelessWork.oam;
    s32 i;
    s32 j;
    u32 attr01 = 0xc0000000 | 0xc00 | (y & 0xff);
    for (i = 0, j = 0; i < 4; i++, j += 8, x += 0x40) {
        WirelessOamEntry *entry;
        u32 count = sWirelessWork.cnt;
        if (count >= 0x80) {
            return;
        }
        entry         = &oam[count];
        entry->attr01 = attr01 | ((x & 0x1ff) << 16);
        entry->attr2  = (j + 0x200 + tile) | 0xf400;
        sWirelessWork.cnt++;
    }
}
