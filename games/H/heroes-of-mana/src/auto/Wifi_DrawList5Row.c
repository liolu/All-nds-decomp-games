/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov122_state.h"

typedef struct {
    u32 used : 1;
    u32 unk_0_1 : 2;
    u32 unk_0_3 : 8;
    u32 mapId : 8;
    u32 unk_0_19 : 8;
    u32 unk_0_27 : 5;
    u32 unk_4;
} List5RowEntry;
typedef struct {
    List5RowEntry entries[0xf1];
    u8 pad[5];
    volatile u8 topRow;
} List5View;
typedef struct {
    WifiTextSprite sprites[12];
} SpriteRow;
extern List5View sWifiRankingList;
extern u8 sWifiRankingRowIds[];
extern WifiWork sWifiWork;
extern SpriteRow sWifiRankingNameSpritesA[];
extern SpriteRow sWifiRankingNameSpritesB[];
extern SpriteRow sWifiRankingNameSpritesC[];
extern void Wifi_UpdateFrame(void);
extern void Wifi_ClearList5RowSprites(s32);
extern void Wifi_DrawSpriteTextGroup22(s32, s32, s32, s32, s32, void *);
extern void Wifi_DrawSpriteMessage(s32, s32, s32, s32, s32, void *);

void Wifi_DrawList5Row(s32 row, s32 waitFrame, s32 flags) {
    s32 i       = sWifiRankingList.topRow + row;
    u32 mapId   = sWifiRankingList.entries[i].mapId;
    u32 header  = sWifiRankingList.entries[i].unk_0_3;
    u32 message = sWifiRankingList.entries[i].unk_0_19;
    s32 slot;
    if (!sWifiRankingList.entries[i].used) {
        return;
    }
    if (mapId == sWifiRankingRowIds[i % 3]) {
        return;
    }
    if (waitFrame) {
        Wifi_UpdateFrame();
    }
    sWifiRankingRowIds[(sWifiRankingList.topRow + row) % 3] = mapId;
    Wifi_ClearList5RowSprites((sWifiRankingList.topRow + row) % 3);
    slot                  = (sWifiRankingList.topRow + row) % 3;
    sWifiWork.objTileMain = slot * 0x28 + 0x5ca;
    Wifi_DrawSpriteTextGroup22(0, 0, gWifiMapMessageTable[mapId - 50].nameMessage, 0, flags, &sWifiRankingNameSpritesA[slot]);
    slot                  = (sWifiRankingList.topRow + row) % 3;
    sWifiWork.objTileMain = slot * 0x28 + 0x642;
    Wifi_DrawSpriteMessage(0, 0, header + 0x12c, 0, flags, &sWifiRankingNameSpritesB[slot]);
    slot                  = (sWifiRankingList.topRow + row) % 3;
    sWifiWork.objTileMain = slot * 0x28 + 0x6ba;
    Wifi_DrawSpriteMessage(0, 0, message + 0xaa, 0, flags, &sWifiRankingNameSpritesC[slot]);
}
