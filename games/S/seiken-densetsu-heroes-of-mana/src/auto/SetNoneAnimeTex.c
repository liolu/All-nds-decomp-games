/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 unk_0;
    u32 data;
    u32 size;
} PaletteData;
typedef struct {
    u32 count;
    u32 entries[1];
} ImageList;
typedef struct {
    u32 pad0;
    u32 dataOffset;
    u32 pad8;
    ImageList *imageList;
    u32 *texSize;
} ImagePattern;
typedef struct {
    s32 texAddr;
    s16 duration;
    u16 f6;
    u16 f8;
    u16 fa;
    u16 fc;
    u16 fe;
    u16 f10;
    u16 f12;
} AnimeTexImage;
typedef struct {
    ImagePattern *pattern;
    PaletteData *palette;
    s32 size;
    s32 paletteAddr;
    u32 count;
    AnimeTexImage *images;
} AnimeTexSet;
typedef struct {
    u16 h[6];
} ImageHeader;

s32 DC_FlushAll();
s32 GX_BeginLoadTex();
s32 GX_EndLoadTex();
s32 GX_LoadTex(void *, s32, s32);
s32 GetTexArea(s32);
s32 OS_FreeToHeap(s32, s32, void *);
s32 ReadAnaFileOfsSize(s32, void *, s32);
s32 SearchTexPalMap(u32);
s32 SetTexPaletteData(s32, s32, u32, s32);
void *OS_AllocFromHeap(s32, s32, s32);
void *getNewPattern(s32);
void *getNewPatternPalette(s32, s32);

void SetNoneAnimeTex(AnimeTexSet *set, s32 paletteMode, s32 setNo) {
    u32 i;
    ImageHeader *header;
    s32 offset;
    set->pattern     = getNewPattern(setNo);
    set->palette     = getNewPatternPalette(setNo, paletteMode);
    set->count       = set->pattern->imageList->count;
    set->images      = OS_AllocFromHeap(0, -1, set->count * 0x14);
    set->size        = *set->pattern->texSize;
    set->paletteAddr = SearchTexPalMap(set->palette->size >> 5);
    header           = OS_AllocFromHeap(0, -1, set->size + 0xC);
    GX_BeginLoadTex();
    i = 0;
    if (i < set->count) {
        offset = 0;
        do {
            ReadAnaFileOfsSize(set->pattern->dataOffset + (set->pattern->imageList->entries[i] & 0xFFFFFF), header,
                               set->size + 0xC);
            *(s32 *) ((u8 *) set->images + offset)        = GetTexArea(set->size);
            *(s16 *) ((u8 *) set->images + offset + 4)    = set->pattern->imageList->entries[i] >> 24;
            *(u16 *) ((u8 *) set->images + offset + 0xE)  = header->h[0];
            *(u16 *) ((u8 *) set->images + offset + 0x10) = header->h[1];
            *(u16 *) ((u8 *) set->images + offset + 6)    = header->h[2];
            *(u16 *) ((u8 *) set->images + offset + 8)    = header->h[3];
            *(u16 *) ((u8 *) set->images + offset + 0xA)  = header->h[4];
            *(u16 *) ((u8 *) set->images + offset + 0xC)  = header->h[5];
            DC_FlushAll();
            GX_LoadTex((u8 *) header + 0xC, *(s32 *) ((u8 *) set->images + offset),
                       (s32) (*(u16 *) ((u8 *) set->images + offset + 0xE) * *(u16 *) ((u8 *) set->images + offset + 0x10)) /
                           2);
            offset += 0x14;
            i++;
        } while (i < set->count);
    }
    GX_EndLoadTex();
    SetTexPaletteData(set->palette->data, set->paletteAddr, set->palette->size, 0);
    if (header != NULL) {
        OS_FreeToHeap(0, -1, header);
    }
}
