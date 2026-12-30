/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupOamBlock_SetPriority(s32, s32, s32);
s32 WifiSetupOamBlock_SetPosition(s32, s32, s32, s32);
s32 WifiSetupOamTemplate_AllocBlock(s32, u8, s32);
void DWCi_InputCoord(s32, s32, void *);
ScrollBarWork *WifiSetupHeap_Alloc(s32, s32);
s32 WifiSetupTask_Create(s32, void *, s32, s32);
extern u8 sScrollBarBlockIds[];
extern u8 WifiSetupScrollBar_Task;

void WifiSetupScrollBar_Create(u8 type2, u8 trackLength, s32 x, s32 y, s32 thumbPos2) {
    sScrollBar           = WifiSetupHeap_Alloc(0x20, 4);
    sScrollBar->type     = type2;
    sScrollBar->max      = trackLength;
    sScrollBar->thumbPos = thumbPos2;
    DWCi_InputCoord(x, y, (u8 *) sScrollBar + 0x10);
    sScrollBar->thumbOam = WifiSetupOamTemplate_AllocBlock(0, sScrollBarBlockIds[type2], 1);
    WifiSetupOamBlock_SetPosition(sScrollBar->thumbOam, -1, x, y + thumbPos2);
    WifiSetupOamBlock_SetPriority(sScrollBar->thumbOam, -1, 1);
    sScrollBar->task = WifiSetupTask_Create(0, &WifiSetupScrollBar_Task, 0, 0x80);
}
