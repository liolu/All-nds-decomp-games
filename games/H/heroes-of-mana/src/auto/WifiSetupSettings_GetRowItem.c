#include "m2c.h"

s32 FX_DivS32(u16, s32);
extern u16 sSettingsScroll;

s32 WifiSetupSettings_GetRowItem(s32 row) {
    {
        s32 topItem = FX_DivS32(sSettingsScroll, 0x1D);
        return topItem + row;
    }
}
