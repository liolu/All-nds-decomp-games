/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"
#include "ov122_state.h"
void Wifi_SaveCurrentSlot(void);
void Wifi_ChangeScreenWithFade(s32, u32);
s32 WifiSetupSystem_CountUnlockedOffers(void);
extern u8 sWifiOnlineData[];
extern WifiWork sWifiWork;

void Wifi_StepSaveChanges(void) {
    s32 offerCount;
    s32 i;

    if (sWifiSession.flag == 0 && sWifiSession.unk_4 == 0) {
        return;
    }
    if (sWifiSession.unk_4 != 0) {
        offerCount = WifiSetupSystem_CountUnlockedOffers();

        for (i = 0; i < offerCount; i++) {
            gGameData->save->unk_0[sWifiOnlineData[i]].unk_C_31 = 0;
        }
    }
    sWifiWork.bits_DE0 |= 0x80;
    Wifi_ChangeScreenWithFade(0x200, 0x80000000);
    if (gBattle != 0) {
        gBattle->playTime = sWifiSession.unk_8;
    }
    Wifi_SaveCurrentSlot();
    sWifiWork.bits_DE0 &= ~0x80;
}
