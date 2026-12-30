/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupOam_Delete(s32);
s32 WifiSetupTask_SetFunc(s32, s32 *);
extern s32 WifiSetupKeypad_SlideOutButtonsTask;

void WifiSetupKeypad_Close(void) {
    WifiSetupOam_Delete(((s32) sKeypad->unk_58));
    WifiSetupTask_SetFunc(((s32) sKeypad->unk_5C), &WifiSetupKeypad_SlideOutButtonsTask);
}
