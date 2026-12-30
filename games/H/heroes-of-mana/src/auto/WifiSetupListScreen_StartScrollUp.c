/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupSound_Play(s32);
s32 WifiSetupTask_Create(s32, s32 *, s32, s32);
extern u16 sApListScroll;
extern s32 WifiSetupListScreen_ScrollUpTask;

void WifiSetupListScreen_StartScrollUp(void) {
    if (sApListScroll == 0) {
        if (sApList->unk_59_u8 != 0) {
            return;
        }
        WifiSetupSound_Play(9);
        sApList->unk_59_u8 = 1U;
        return;
    }
    WifiSetupSound_Play(0x13);
    sApList->isScrolling = WifiSetupTask_Create(0, &WifiSetupListScreen_ScrollUpTask, 0, 0x78);
}
