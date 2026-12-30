#include "m2c.h"

s32 WifiSetupPool_Pop(s32);
extern s32 sOamMirror;

void WifiSetupOam_Alloc(s32 screen) {
    WifiSetupPool_Pop(M2C_FIELD((sOamMirror + (screen * 4)), s32 *, 0x800));
}
