/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov122_state.h"

typedef struct {
    WifiList4Entry entries[0xf1];
    u8 pad[0x78d - 0xf1 * 8];
    volatile u8 topRow;
} List4View;

typedef struct {
    WifiTextSprite sprites[12];
} SpriteRow;

extern List4View sWifiList4;
extern u8 sWifiList4RowIds[];
extern SpriteRow sWifiList4NameSprites[];
extern WifiWork sWifiWork;
extern void Wifi_UpdateFrame(void);
extern void Wifi_ClearList4RowSprites(s32);
extern void Wifi_DrawSpriteTextGroup22(s32, s32, s32, s32, s32, SpriteRow *);

void Wifi_DrawList4Row(s32 row, s32 waitFrame, s32 flags) {
    s32 mapId;
    s32 slot;
    WifiList4Entry *entry;

    slot  = sWifiList4.topRow + row;
    entry = &sWifiList4.entries[slot];
    mapId = entry->id;
    if (entry->used == 0) {
        return;
    }
    if (mapId == sWifiList4RowIds[slot % 6]) {
        return;
    }
    if (waitFrame != 0) {
        Wifi_UpdateFrame();
    }
    sWifiList4RowIds[(sWifiList4.topRow + row) % 6] = mapId;
    Wifi_ClearList4RowSprites((sWifiList4.topRow + row) % 6);
    slot                  = (sWifiList4.topRow + row) % 6;
    sWifiWork.objTileMain = slot * 0x28 + 0x5ca;
    Wifi_DrawSpriteTextGroup22(0, 0, gWifiMapMessageTable[mapId - 0x32].nameMessage, 0, flags, &sWifiList4NameSprites[slot]);
}
