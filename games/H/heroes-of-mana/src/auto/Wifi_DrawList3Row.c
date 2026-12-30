/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov122_state.h"

typedef struct {
    u32 used : 1;
    u32 unk_0_1 : 2;
    u32 listBHeader : 8;
    u32 mapId : 8;
    u32 unk_0_19 : 13;
    u32 unk_4;
} List3RowEntry;

typedef struct {
    List3RowEntry entries[0xF1];
    u8 pad[5];
    volatile u8 topRow;
} List3View;

typedef struct {
    WifiTextSprite sprites[12];
} SpriteRow;

void Wifi_DrawSpriteMessage(s32, s32, s32, s32, s32, SpriteRow *);
void Wifi_DrawSpriteTextGroup22(s32, s32, s32, s32, s32, SpriteRow *);
void Wifi_UpdateFrame(void);
void Wifi_ClearList3RowSprites(s32);
extern List3View sWifiList3;
extern u8 sWifiList3RowIds[6];
extern SpriteRow sWifiList3NameSpritesA[];
extern SpriteRow sWifiList3NameSpritesB[];
extern WifiWork sWifiWork;

void Wifi_DrawList3Row(s32 row, s32 waitFrame, s32 flags) {
    s32 mapId;
    s32 header;
    s32 slot;
    List3RowEntry *entry;

    slot   = sWifiList3.topRow + row;
    entry  = &sWifiList3.entries[slot];
    mapId  = entry->mapId;
    header = entry->listBHeader;
    if (entry->used == 0) {
        return;
    }
    if (mapId == sWifiList3RowIds[slot % 6]) {
        return;
    }
    if (waitFrame != 0) {
        Wifi_UpdateFrame();
    }
    sWifiList3RowIds[(sWifiList3.topRow + row) % 6] = mapId;
    Wifi_ClearList3RowSprites((sWifiList3.topRow + row) % 6);
    slot                  = (sWifiList3.topRow + row) % 6;
    sWifiWork.objTileMain = slot * 0x28 + 0x5CA;
    Wifi_DrawSpriteTextGroup22(0, 0, gWifiMapMessageTable[mapId - 0x32].nameMessage, 0, flags, &sWifiList3NameSpritesA[slot]);
    slot                  = (sWifiList3.topRow + row) % 6;
    sWifiWork.objTileMain = slot * 0x28 + 0x6BA;
    Wifi_DrawSpriteMessage(0, 0, header + 0x12C, 0, flags, &sWifiList3NameSpritesB[slot]);
}
