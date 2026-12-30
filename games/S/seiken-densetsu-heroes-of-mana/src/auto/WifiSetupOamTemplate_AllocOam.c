#include "m2c.h"

M2C_UNK WifiSetupOamTemplate_Copy(M2C_UNK, M2C_UNK, s32); /* extern */
s32 WifiSetupOam_Alloc(M2C_UNK, void *);                          /* extern */

s32 WifiSetupOamTemplate_AllocOam(M2C_UNK screen, M2C_UNK templateId) {
    s32 oam;
    s32 sp[2];

    oam = WifiSetupOam_Alloc(screen, sp);
    WifiSetupOamTemplate_Copy(screen, templateId, oam);
    return oam;
}
