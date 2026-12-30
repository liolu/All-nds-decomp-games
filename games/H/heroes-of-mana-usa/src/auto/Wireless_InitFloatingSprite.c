/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 count : 31;
    u32 stopped : 1;
    u32 x : 16;
    u32 y : 16;
    u32 dx : 16;
    u32 dy : 16;
} Sway;

typedef struct {
    u8 unk_0[0x2D8];
    Sway sway[9];
} St121;

extern St121 data_ov121_020f5d40;

u16 Wireless_GetRandom(s32 range);

void Wireless_InitFloatingSprite(s32 i) {
    data_ov121_020f5d40.sway[i].stopped = 0;
    data_ov121_020f5d40.sway[i].count   = 0;
    data_ov121_020f5d40.sway[i].x       = Wireless_GetRandom(0xFFFF);
    data_ov121_020f5d40.sway[i].y       = Wireless_GetRandom(0xFFFF);
    data_ov121_020f5d40.sway[i].dx      = Wireless_GetRandom(0x40) + 0x78;
    data_ov121_020f5d40.sway[i].dy      = Wireless_GetRandom(0x40) + 0x28;
}
