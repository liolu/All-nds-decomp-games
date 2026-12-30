/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"
#include "ov123_state.h"

extern u8 data_ov123_020d844c[];
extern FadeWork *sFade;
extern u8 WifiSetupFade_BrightnessTask;
void G2x_SetBlendBrightness_(s32, s32, s32);
s32 WifiSetupTask_Create(s32, void *, void *, s32);

s32 WifiSetupFade_Start(s8 type, s32 screen, s32 planes, s16 frames) {
    u8 typeTable[4];
    FadeWork *p;
    typeTable[0] = data_ov123_020d844c[0];
    typeTable[1] = data_ov123_020d844c[1];
    typeTable[2] = data_ov123_020d844c[2];
    typeTable[3] = data_ov123_020d844c[3];
    if (screen == 1) {
        p = sFade;
    } else {
        p = sFade + 1;
    }
    if (p->active != 0) {
        return 0;
    }
    if (screen == 1) {
        G2x_SetBlendBrightness_(REG_DB_BLDCNT_ADDR, planes, (s8) typeTable[type]);
    } else {
        G2x_SetBlendBrightness_(REG_BLDCNT_ADDR, planes, (s8) typeTable[type]);
    }
    p->task         = WifiSetupTask_Create(1, &WifiSetupFade_BrightnessTask, p, 0xC8);
    p->frame        = 0;
    p->fadeType_s8  = type;
    p->duration_s16 = frames;
    p->active       = 1;
    return 1;
}
