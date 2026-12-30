#include "m2c.h"
typedef struct Root {
    u8 pad[8];
    u8 *p8;
    u8 pad2[8];
    void *p14;
} Root;
extern u16 data_ov123_020e4670;
extern Root *data_ov123_020e4674;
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
    s32 base = FX_DivS32(data_ov123_020e4670, 0x1d);
    s32 i;
    s32 j;
    s32 p;
    DWCi_FNTlClear(data_ov123_020e4674->p14, 0);
    p = base;
    for (i = 0; i < 5; i++, p++) {
        WifiSetupSettings_DrawValue(p, i);
    }
    WifiSetupScreenMap_CopyRect(data_ov123_020e4674->p8 + data_ov123_020d8058[base] * 2, 0, 0x1e, 0x13);
    for (j = 0; j < 5; j++, base++) {
        WifiSetupSettings_DrawButtons(base, j);
    }
    WifiSetupScreenMap_SetDirty();
    WifiSetupFont_MarkDirty(data_ov123_020e4674->p14);
    WifiSetupSettings_UpdateObjects();
}
