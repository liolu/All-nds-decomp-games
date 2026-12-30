/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x18];
    u32 *arr[5];
    u32 *a2c;
    u32 *a30;
    u32 *a34;
    u8 pad1[0x44 - 0x38];
    u8 flag;
} G;

extern u16 sSettingsScroll;
extern G *sSettings;

s32 FX_DivS32(u16 a, s32 b);
s32 FX_ModS32(u16 a, s32 b);

static inline void GetPos(const u32 *oam, u32 *x, u32 *y) {
    *x = (*oam & 0x01ff0000) >> 16;
    *y = *oam & 0x000000ff;
}

static inline void SetPos(u32 *oam, s32 x, s32 y) {
    *oam = (*oam & 0xfe00ff00) | (y & 0xff) | ((x & 0x1ff) << 16);
}

void WifiSetupSettings_UpdateObjects(void) {
    s32 x;
    s32 y;
    s32 n;
    s32 base;
    s32 k;
    s32 i;

    n    = FX_DivS32(sSettingsScroll, 0x1D);
    base = 0x34 - FX_ModS32(sSettingsScroll, 0x1D);
    if (sSettings->a34 != NULL) {
        if (n == 0) {
            x = 0x26;
        } else {
            x = 0x100;
        }
        SetPos(sSettings->a34, x, base);
    }
    k = base;
    for (i = 0; i < 5; i++) {
        GetPos(sSettings->arr[i], (u32 *) &x, (u32 *) &y);
        SetPos(sSettings->arr[i], x, k);
        k += 0x1D;
    }
    if (n <= 2) {
        GetPos(sSettings->a2c, (u32 *) &x, (u32 *) &y);
        SetPos(sSettings->a2c, x, (2 - n) * 0x1D + base);
    } else {
        SetPos(sSettings->a2c, 0x100, 0);
    }
    if (n >= 2 && n <= 6) {
        GetPos(sSettings->a30, (u32 *) &x, (u32 *) &y);
        SetPos(sSettings->a30, x, (6 - n) * 0x1D + base);
    } else {
        SetPos(sSettings->a30, 0x100, 0);
    }
    sSettings->flag = 1;
}
