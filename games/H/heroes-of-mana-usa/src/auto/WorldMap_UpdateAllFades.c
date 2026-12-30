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
extern u8 *data_ov111_020ec184;
extern Fade data_ov111_020f1388[];

void WorldMap_UpdateAllFades(void) {
    s32 i;
    s32 off;
    Fade *f;
    s32 k;
    s32 v;
    WorldMap_UpdatePaletteFade(data_ov111_020ec184);
    WorldMap_UpdatePaletteFade(data_ov111_020ec184 + 0x410);
    WorldMap_UpdatePaletteFade(data_ov111_020ec184 + 0x820);
    WorldMap_UpdatePaletteFade(data_ov111_020ec184 + 0xC30);
    i   = 0;
    off = 0;
    do {
        WorldMap_UpdatePaletteFade(data_ov111_020ec184 + 0x1040 + off);
        i++;
        off += 0x410;
    } while (i < 5);
    k = 0;
    f = data_ov111_020f1388;
    do {
        if (f->act) {
            v = _s32_div_f(f->cur * 0x10, f->max);
            if (!f->dir) {
                GXx_SetMasterBrightness_(0x0400006C, v - 0x10);
                *(s16 *) 0x04000050 = 0;
            } else {
                GXx_SetMasterBrightness_(0x0400006C, 0 - v);
            }
            f->cur = f->cur + 1;
            if (f->cur > f->max) {
                f->act = 0;
            }
        }
        k++;
        f++;
    } while (k < 2);
}
