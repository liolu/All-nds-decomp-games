/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov121_state.h"

extern WirelessPlayers sWirelessPlayers;

extern s16 gWirelessFloatSpriteTable[];
extern s16 FX_SinCosTable_[][2];

u32 Wireless_GetOwnRecordNibble(void);
void Wireless_DrawSprite(s32 x, s32 y, s32 id, s32 prio);
void Wireless_DrawSpriteAtTime(s32 x, s32 y, s32 id, s32 prio, s32 count);

void Wireless_DrawFloatingSprite(s32 i) {
    s32 x;
    s32 y;
    s32 id;
    s32 count;
    s32 ax;
    s32 ay;
    s32 dx;
    s32 dy;
    int pos = i * 3;

    if (gWirelessFloatSpriteTable[pos + 2] > (s32) Wireless_GetOwnRecordNibble()) {
        return;
    }
    x = gWirelessFloatSpriteTable[pos];
    y = gWirelessFloatSpriteTable[pos + 1];
    if (sWirelessPlayers.sway[i].stopped) {
        id    = 0x59;
        count = 0;
    } else {
        count                          = sWirelessPlayers.sway[i].count;
        sWirelessPlayers.sway[i].count = count + 1;
        id                             = 0x58;
        if (sWirelessPlayers.sway[i].count >= 0x6C) {
            sWirelessPlayers.sway[i].stopped = 1;
        }
    }
    ax = sWirelessPlayers.sway[i].phaseX;
    ay = sWirelessPlayers.sway[i].phaseY;
    dx = FX_SinCosTable_[ay >> 4][0] << 4;
    dy = FX_SinCosTable_[ax >> 4][0] << 3;
    sWirelessPlayers.sway[i].phaseY += sWirelessPlayers.sway[i].speedY;
    sWirelessPlayers.sway[i].phaseX += sWirelessPlayers.sway[i].speedX;
    if (sWirelessPlayers.sway[i].phaseY > 0x4000 && sWirelessPlayers.sway[i].phaseY < 0xC000) {
        Wireless_DrawSprite(x + (dx >> 12), y + (dy >> 12), 0x57, 2);
        Wireless_DrawSpriteAtTime(x, y, id, 2, count);
    } else {
        Wireless_DrawSpriteAtTime(x, y, id, 2, count);
        Wireless_DrawSprite(x + (dx >> 12), y + (dy >> 12), 0x56, 2);
    }
}
