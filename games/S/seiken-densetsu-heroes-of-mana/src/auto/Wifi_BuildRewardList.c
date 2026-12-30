#include "m2c.h"
#include "ov122_state.h"

typedef struct {
    u8 pad_0[0xa8];
    u16 selectedEntry;
    u8 pad_AA[8];
    u16 trackLength;
    u8 pad_B4[4];
    u16 scrollStep;
    s16 rowOffset;
    u16 trackY;
    u16 visibleRows;
} RewardScrollView;

extern u8 sWifiRewardScrollbar[];
extern RewardScrollView sWifiRewardListInitBase;
extern WifiListWork sWifiListWork;
extern WifiList4InitBase sWifiList4InitBase;

void Wifi_ResetScrollbar(void *);
u32 WifiSetupScore_GetTitleValue(u16);
s32 WifiSetupScore_PickRandomTitleId(u16);

void Wifi_BuildRewardList(void) {
    s32 count;
    s32 i;
    WifiReward *reward;
    u32 titleId;
    s32 level;

    reward = sWifiRewardList.entries;
    for (i = 0; i < 0x80; i++) {
        reward->used     = 0;
        reward->unlocked = 0;
        reward->kind     = 3;
        reward++;
    }
    for (i = 0; i < 12; i++) {
        sWifiRewardList.rowKinds[i] = 0xff;
        sWifiRewardList.rowIds[i]   = 0xff;
    }
    Wifi_ResetScrollbar(sWifiRewardScrollbar);
    sWifiRewardListInitBase.trackY      = 0x38;
    sWifiRewardListInitBase.trackLength = 0x60;
    sWifiRewardListInitBase.visibleRows = 6;
    sWifiRewardListInitBase.scrollStep  = 2;
    sWifiRewardListInitBase.rowOffset   = -24;
    sWifiListWork.rewardScrollMode      = 1;
    level                               = 1;
    count                               = 0;
    for (; level < 0x1f; level++) {
        sWifiRewardList.entries[count].used          = 1;
        sWifiRewardList.entries[count].requiredScore = WifiSetupScore_GetTitleValue(level);
        sWifiRewardList.entries[count].rewardId      = level;
        if (sWifiList4InitBase.playerScore >= sWifiRewardList.entries[count].requiredScore) {
            sWifiRewardList.entries[count].kind = 2;
        } else {
            if (count == 0) {
                sWifiRewardList.entries[count].kind = 4;
                count++;
                break;
            }
            if (count != 0 && sWifiRewardList.entries[count - 1].kind != 3) {
                sWifiRewardList.entries[count].kind = 4;
                count++;
                break;
            }
            sWifiRewardList.entries[count].kind = 3;
        }
        count++;
        titleId = (u16) WifiSetupScore_PickRandomTitleId(level);
        if (titleId != 0) {
            sWifiRewardList.entries[count].used          = 1;
            sWifiRewardList.entries[count].requiredScore = WifiSetupScore_GetTitleValue(level);
            sWifiRewardList.entries[count].rewardId      = (u16) titleId;
            if (sWifiList4InitBase.playerScore >= sWifiRewardList.entries[count].requiredScore) {
                sWifiRewardList.entries[count].kind = 1;
            } else {
                sWifiRewardList.entries[count].kind = 3;
            }
            count++;
        }
    }
    sWifiListWork.rewardCount             = count;
    sWifiRewardListInitBase.selectedEntry = 0;
}
