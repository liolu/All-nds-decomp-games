#include "m2c.h"

s32 WifiSetupOamTemplate_Copy(s32, s32, s32);
s32 WifiSetupOam_Alloc();

s32 WifiSetupOamTemplate_AllocOam(s32 screen, s32 templateId) {
    s32 oam;

    oam = WifiSetupOam_Alloc();
    WifiSetupOamTemplate_Copy(screen, templateId, oam);
    return oam;
}
