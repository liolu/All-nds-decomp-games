#include "m2c.h"
#include "ov122_state.h"
typedef struct {
    u8 pad[0x68];
    WifiRankingSprite nameSpritesA[6][12];
    WifiRankingSprite nameSpritesB[7][12];
    WifiRankingSprite nameSpritesC[1][12];
} RankingRowSprites;
extern RankingRowSprites sWifiRankingList;
void Wifi_ClearList5RowSprites(s32 row) {
    s32 i;
    for (i = 0; i < 12; i++) {
        sWifiRankingList.nameSpritesA[row][i].attr01 = 0x200;
        sWifiRankingList.nameSpritesA[row][i].attr2  = 0;
        sWifiRankingList.nameSpritesB[row][i].attr01 = 0x200;
        sWifiRankingList.nameSpritesB[row][i].attr2  = 0;
        sWifiRankingList.nameSpritesC[row][i].attr01 = 0x200;
        sWifiRankingList.nameSpritesC[row][i].attr2  = 0;
    }
}
