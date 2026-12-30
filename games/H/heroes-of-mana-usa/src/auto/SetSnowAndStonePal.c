/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct PaletteRes {
    u16 unk_0;
    u16 refCount : 14;
    u16 unk_2_14 : 2;
    int data;
    u32 size;
} PaletteRes;
extern PaletteRes *getNewPatternPalette(int, int);
extern PaletteRes *SearchObjPal(int, int);
extern int SearchTexPalMap(u32);
extern void SetTexPaletteData(int, int, u32, int);

void SetSnowAndStonePal(int mode) {
    PaletteRes *palettes[3];
    int i;
    if (mode == 1) {
        palettes[0] = getNewPatternPalette(4, 2);
        palettes[1] = getNewPatternPalette(3, 2);
        palettes[2] = getNewPatternPalette(5, 2);
    } else {
        PaletteRes *palette;
        palette = SearchObjPal(4, 2);
        palette->refCount++;
        palettes[0] = palette;
        palette     = SearchObjPal(3, 2);
        palette->refCount++;
        palettes[1] = palette;
        palette     = SearchObjPal(5, 2);
        palettes[2] = palette;
        palette->refCount++;
    }
    i = 0;
    do {
        PaletteRes *entry              = palettes[i];
        gBattle->statusPalettes_arr[i] = SearchTexPalMap(entry->size >> 5);
        SetTexPaletteData(entry->data, gBattle->statusPalettes_arr[i], entry->size, 0);
        i++;
    } while (i < 3);
}
