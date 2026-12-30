/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 *WifiSetupOamTemplate_AllocOam(s32, s32);
void *WifiSetupHeap_Alloc(s32, s32);
s32 WifiSetupTask_Create(s32, s32 *, s32, s32);
extern u8 data_ov123_020d795c;
extern BusyIconPos data_ov123_020d7960;
extern void *sBusyIcon;
extern s32 WifiSetupBusyIcon_Task;

void WifiSetupBusyIcon_Create(s8 palette) {
    s32 *oam2;
    s32 *oam3;
    s32 *oam;
    void *icon;

    icon                            = WifiSetupHeap_Alloc(0xC, 4);
    sBusyIcon                       = icon;
    M2C_FIELD(icon, s8 *, 8)        = palette;
    M2C_FIELD(sBusyIcon, s32 **, 4) = WifiSetupOamTemplate_AllocOam(0, 0x47);
    oam                             = M2C_FIELD(sBusyIcon, s32 **, 4);
    M2C_FIELD(oam, u16 *, 4)        = (u16) ((M2C_FIELD(oam, u16 *, 4) & ~0xC00) | 0x400);
    oam2                            = M2C_FIELD(sBusyIcon, s32 **, 4);
    M2C_FIELD(oam2, s32 *, 0) &= ~0xC00;
    M2C_FIELD(oam2, u16 *, 4) = (u16) ((M2C_FIELD(oam2, u16 *, 4) & ~0xF000) | (*(&data_ov123_020d795c + palette) << 0xC));
    oam3                      = M2C_FIELD(sBusyIcon, s32 **, 4);
    *oam3                     = (*oam3 & 0xFE00FF00) | (u8) data_ov123_020d7960.y | ((data_ov123_020d7960.x & 0x1FF) << 0x10);
    M2C_FIELD(sBusyIcon, s32 *, 0) = WifiSetupTask_Create(1, &WifiSetupBusyIcon_Task, 0, 0x78);
}
