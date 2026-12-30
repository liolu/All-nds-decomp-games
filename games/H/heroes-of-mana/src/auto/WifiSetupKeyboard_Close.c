/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupOam_Delete(s32);
s32 WifiSetupTask_SetFunc(s32, s32 *);
extern s32 WifiSetupKeyboard_SlideOutButtonsTask;

void WifiSetupKeyboard_Close(void) {
    WifiSetupOam_Delete(((s32) sKeyboard->unk_114));
    WifiSetupTask_SetFunc(((s32) sKeyboard->unk_118), &WifiSetupKeyboard_SlideOutButtonsTask);
}
