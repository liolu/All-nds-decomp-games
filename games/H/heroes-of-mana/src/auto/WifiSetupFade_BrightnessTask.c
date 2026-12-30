/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"
#include "ov123_state.h"

typedef struct T4 {
    u8 v[4];
} T4;
typedef struct T4s {
    s8 v[4];
} T4s;
typedef struct T8 {
    T4 a;
    T4s b;
} T8;

void G2x_ChangeBlendBrightness_(s32, s32);
s32 FX_DivS32(s32, s32);
void DWCi_TSKlDelete(s32, s32);
extern u8 data_ov123_020d8444[];
extern u8 data_ov123_020d8448[];
extern FadeWork *sFade;

void WifiSetupFade_BrightnessTask(s32 a, FadeWork *b) {
    T8 sp;
    s32 r;
    s32 t;
    sp.a = *(T4 *) data_ov123_020d8448;
    sp.b = *(T4s *) data_ov123_020d8444;
    b->frame += 1;
    r = FX_DivS32(b->frame * 16, b->duration);
    t = sp.a.v[b->fadeType];
    if (t & 1) {
        r = 16 - r;
    }
    if (t & 0x10) {
        r = -r;
    }
    if (b == sFade) {
        G2x_ChangeBlendBrightness_(REG_DB_BLDCNT_ADDR, r);
    } else {
        G2x_ChangeBlendBrightness_(REG_BLDCNT_ADDR, r);
    }
    if (b->frame < b->duration) {
        return;
    }
    if (b == sFade) {
        G2x_ChangeBlendBrightness_(REG_DB_BLDCNT_ADDR, sp.b.v[b->fadeType]);
    } else {
        G2x_ChangeBlendBrightness_(REG_BLDCNT_ADDR, sp.b.v[b->fadeType]);
    }
    b->active = 0;
    DWCi_TSKlDelete(1, a);
}
