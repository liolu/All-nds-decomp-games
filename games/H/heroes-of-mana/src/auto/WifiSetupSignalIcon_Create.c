/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 *WifiSetupOamTemplate_AllocOam(s32, u8);
void *WifiSetupHeap_AllocZeroed(s32, s32);
s32 WifiSetupTask_Create(s32, s32 *, s32, s32);
extern SignalIconPos sSignalIconPos;
extern u8 sSignalIconOamTable;
extern SignalIconWork *sSignalIcon;
extern s32 WifiSetupSignalIcon_Task;

void WifiSetupSignalIcon_Create(s8 type) {
    s32 *oam2;
    s32 *oam3;
    void *icon;

    if (((u8 *) sSignalIcon) != NULL) {
        return;
    }
    icon                      = WifiSetupHeap_AllocZeroed(0xC, 4);
    sSignalIcon               = icon;
    M2C_FIELD(icon, s8 *, 8)  = type;
    sSignalIcon->oam          = WifiSetupOamTemplate_AllocOam(0, *(&sSignalIconOamTable + (type * 4)));
    oam3                      = (void *) sSignalIcon->oam;
    *oam3                     = (*oam3 & 0xFE00FF00) | (u8) sSignalIconPos.y | ((sSignalIconPos.x & 0x1FF) << 0x10);
    oam2                      = (void *) sSignalIcon->oam;
    M2C_FIELD(oam2, u16 *, 4) = (u16) ((M2C_FIELD(oam2, u16 *, 4) & ~0xC00) | 0x800);
    sSignalIcon->task         = WifiSetupTask_Create(0, &WifiSetupSignalIcon_Task, 0, 0x78);
}
