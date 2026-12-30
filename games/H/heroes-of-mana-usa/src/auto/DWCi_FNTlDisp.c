#include "m2c.h"

s32 NNS_G2dArrangeOBJ1D(s32, u8, u8, s32, s32, s32, s32, s32);
s32 WifiSetupOamBlock_SetPriority(s32, s32, s32);
s32 WifiSetupOam_SetModePalette(s32, s32, s32, s32);
s32 WifiSetupOam_SetVisibility(s32, s32, s32, s32);
s32 WifiSetupOamBlock_GetOam(s32, s32);

void DWCi_FNTlDisp(void *text, s32 x, s32 y, s32 screen, s32 priority) {
    s32 oam;

    oam = WifiSetupOamBlock_GetOam(screen, 0);
    WifiSetupOam_SetVisibility(screen, -1, 0, 0);
    WifiSetupOam_SetModePalette(screen, -1, 0, 0xF);
    WifiSetupOamBlock_SetPriority(screen, -1, priority);
    NNS_G2dArrangeOBJ1D(oam, M2C_FIELD(text, u8 *, 0x36), M2C_FIELD(text, u8 *, 0x37), x, y, 0,
                        (s32) M2C_FIELD(text, u16 *, 0x34), 2);
}
