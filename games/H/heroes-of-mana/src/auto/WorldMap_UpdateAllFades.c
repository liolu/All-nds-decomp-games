#include "hwregs.h"
#include "m2c.h"

typedef struct {
    u32 act : 1;
    u32 p : 9;
    u32 dir : 1;
    u32 rest : 21;
    s32 cur;
    s32 max;
} Fade;

void GXx_SetMasterBrightness_(s32, s32);
s32 _s32_div_f(s32, s32);
void WorldMap_UpdatePaletteFade(u8 *);
extern u8 *sWorldMapPalettes;
extern Fade sWorldMapBrightnessFade[];

void WorldMap_UpdateAllFades(void) {
    s32 i;
    s32 off;
    Fade *f;
    s32 k;
    s32 v;
    WorldMap_UpdatePaletteFade(sWorldMapPalettes);
    WorldMap_UpdatePaletteFade(sWorldMapPalettes + 0x410);
    WorldMap_UpdatePaletteFade(sWorldMapPalettes + 0x820);
    WorldMap_UpdatePaletteFade(sWorldMapPalettes + 0xC30);
    i   = 0;
    off = 0;
    do {
        WorldMap_UpdatePaletteFade(sWorldMapPalettes + 0x1040 + off);
        i++;
        off += 0x410;
    } while (i < 5);
    k = 0;
    f = sWorldMapBrightnessFade;
    do {
        if (f->act) {
            v = _s32_div_f(f->cur * 0x10, f->max);
            if (!f->dir) {
                GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, v - 0x10);
                *(s16 *) REG_BLDCNT_ADDR = 0;
            } else {
                GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, 0 - v);
            }
            f->cur += 1;
            if (f->cur > f->max) {
                f->act = 0;
            }
        }
        k++;
        f++;
    } while (k < 2);
}
