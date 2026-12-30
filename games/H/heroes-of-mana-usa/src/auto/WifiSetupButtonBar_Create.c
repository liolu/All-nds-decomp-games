/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

extern u8 sButtonBarCountTable[];
extern u8 sButtonBarGfxTable[];
ButtonBarWork *WifiSetupHeap_Alloc(s32, s32);
s32 WifiSetupOamTemplate_AllocBlock(s32, s32, s32);
void WifiSetupOamBlock_SetPriority(s32, s32, s32);
void WifiSetupButtonBar_SetY(s32);
s32 WifiSetupTask_Create(s32, void *, s32, s32);
extern u8 WifiSetupButtonBar_SlideInTask;

void WifiSetupButtonBar_Create(s32 a0) {
    s32 cnt = sButtonBarCountTable[a0];
    s32 i;
    sButtonBar           = WifiSetupHeap_Alloc(0x1C, 4);
    sButtonBar->selected = -2;
    sButtonBar->barType  = a0;
    for (i = 0; i < cnt; i++) {
        sButtonBar->slot[i] = WifiSetupOamTemplate_AllocBlock(0, sButtonBarGfxTable[a0 * 2 + i], 1);
        WifiSetupOamBlock_SetPriority(sButtonBar->slot[i], -1, 1);
    }
    sButtonBar->slot[2] = WifiSetupOamTemplate_AllocBlock(0, 1, 1);
    WifiSetupOamBlock_SetPriority(sButtonBar->slot[2], -1, 1);
    WifiSetupButtonBar_SetY(0xC0);
    sButtonBar->slot[3] = WifiSetupTask_Create(0, &WifiSetupButtonBar_SlideInTask, 0, 0x78);
}
