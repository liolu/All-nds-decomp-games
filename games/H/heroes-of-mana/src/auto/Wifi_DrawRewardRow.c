/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    u32 used : 1;
    u32 unlocked : 1;
    u32 kind : 8;
    u32 unk_0_10 : 6;
    u32 rewardId : 16;
    u32 requiredScore;
} RewardEntry;
typedef struct {
    RewardEntry entries[0x83];
    u8 pad_418[5];
    volatile u8 topRow;
} RewardListView;
typedef struct {
    u8 b[0x60];
} TextSpriteRow;
extern RewardListView sWifiRewardList;
extern u8 sWifiRewardRowIds[];
extern u8 sWifiRewardRowKinds[];
extern s32 sWifiWork[];
extern TextSpriteRow sWifiRewardRowSprites[];
extern void Wifi_ClearRewardRowSprites(s32);
extern void Wifi_UpdateFrame(void);
extern void Wifi_DrawSpriteTextGroup8(s32, s32, s32, s32, s32, void *);
extern void Wifi_DrawSpriteTextGroup24(s32, s32, s32, s32, s32, void *);
extern void Wifi_DrawSpriteMessage(s32, s32, s32, s32, s32, void *);
void Wifi_DrawRewardRow(s32 row, s32 updateFrame) {
    s32 slot     = sWifiRewardList.topRow + row;
    u32 rewardId = sWifiRewardList.entries[slot].rewardId;
    u32 kind     = sWifiRewardList.entries[slot].kind;
    if (!sWifiRewardList.entries[slot].used) {
        return;
    }
    slot %= 12;

    sWifiWork[2] = slot * 0x20 + 0x5ca;
    if (rewardId == sWifiRewardRowIds[slot] && kind == sWifiRewardRowKinds[slot]) {
        return;
    }
    Wifi_ClearRewardRowSprites(slot);
    if (updateFrame) {
        Wifi_UpdateFrame();
    }
    slot                                                     = (sWifiRewardList.topRow + row) % 12;
    sWifiWork[2]                                             = slot * 0x20 + 0x5ca;
    sWifiRewardRowIds[slot]                                  = rewardId;
    sWifiRewardRowKinds[(sWifiRewardList.topRow + row) % 12] = kind;
    switch (kind) {
        case 1:
            Wifi_DrawSpriteTextGroup8(0, 0, rewardId, 0, 0, &sWifiRewardRowSprites[(sWifiRewardList.topRow + row) % 12]);
            break;
        case 2:
            Wifi_DrawSpriteTextGroup24(0, 0, rewardId, 0, 0, &sWifiRewardRowSprites[(sWifiRewardList.topRow + row) % 12]);
            break;
        case 3:
        case 4:
            Wifi_DrawSpriteMessage(0, 0, 0x8d, 0, 0, &sWifiRewardRowSprites[(sWifiRewardList.topRow + row) % 12]);
            break;
    }
}
