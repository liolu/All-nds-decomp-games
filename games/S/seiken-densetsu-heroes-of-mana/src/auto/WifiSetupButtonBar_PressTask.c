/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

void WifiSetupButtonBar_SetY(u16);
void WifiSetupOamBlock_SetPriority(s32, s32, s32);
s32 WifiSetupOamBlock_GetOam(s32, s32);
void WifiSetupOamTemplate_Copy(s32, u8, s32);
void DWCi_TSKlDelete(s32, s32);
extern u8 sButtonBarCountTable[];
extern u8 sButtonBarGfxTable[];

void WifiSetupButtonBar_PressTask(s32 arg) {
    s32 n;
    s32 i;
    u8 id;
    sButtonBar->frameCount += 1;
    if (sButtonBar->frameCount < 0x10) {
        return;
    }
    i = 0;
    n = sButtonBarCountTable[sButtonBar->barType];
    if (n > 0) {
        do {
            id = *(sButtonBarGfxTable + sButtonBar->barType * 2 + i);
            WifiSetupOamTemplate_Copy(0, id, WifiSetupOamBlock_GetOam(sButtonBar->slot[i], 0));
            WifiSetupOamBlock_SetPriority(sButtonBar->slot[i], -1, 1);
            i++;
        } while (i < n);
    }
    WifiSetupButtonBar_SetY(sButtonBarBasePos.shownY);
    sButtonBar->frameCount = 0;
    sButtonBar->selected   = -1;
    if (sButtonBar->unk_10 == 0) {
        return;
    }
    sButtonBar->unk_10 = 0;
    DWCi_TSKlDelete(0, arg);
}
