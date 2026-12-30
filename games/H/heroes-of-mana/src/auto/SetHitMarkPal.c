/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    u8 pad[4];
    s32 data;
    u32 size;
} PaletteData;
typedef struct {
    u8 pad[0x14];
    PaletteData *palette;
    u8 pad2[0xA4];
    s32 paletteAddr;
} HitMarkObj;
s32 SearchTexPalMap(u32);
void SetTexPaletteData(s32, s32, u32, s32);

void SetHitMarkPal(HitMarkObj *hitMark) {
    hitMark->paletteAddr = SearchTexPalMap(hitMark->palette->size >> 5);
    SetTexPaletteData(hitMark->palette->data, hitMark->paletteAddr, hitMark->palette->size, 0);
}
