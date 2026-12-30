#include "m2c.h"
#include "ov123_state.h"
extern u16 sSettingsScroll;
extern u16 data_ov123_020d8058[];
s32 FX_DivS32(s32, s32);
void DWCi_FNTlClear(void *, s32);
void WifiSetupSettings_DrawValue(s32, s32);
void WifiSetupScreenMap_CopyRect(void *, s32, s32, s32);
void WifiSetupSettings_DrawButtons(s32, s32);
void WifiSetupScreenMap_SetDirty(void);
void WifiSetupFont_MarkDirty(void *);
void WifiSetupSettings_UpdateObjects(void);
void WifiSetupSettings_DrawRows(void) {
    s32 base = FX_DivS32(sSettingsScroll, 0x1d);
    s32 i;
    s32 j;
    s32 p;
    DWCi_FNTlClear(sSettings->unk_14, 0);
    p = base;
    for (i = 0; i < 5; i++, p++) {
        WifiSetupSettings_DrawValue(p, i);
    }
    WifiSetupScreenMap_CopyRect(sSettings->archive + data_ov123_020d8058[base] * 2, 0, 0x1e, 0x13);
    for (j = 0; j < 5; j++, base++) {
        WifiSetupSettings_DrawButtons(base, j);
    }
    WifiSetupScreenMap_SetDirty();
    WifiSetupFont_MarkDirty(sSettings->unk_14);
    WifiSetupSettings_UpdateObjects();
}
