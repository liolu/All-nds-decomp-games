/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct TexRecord {
    u32 texAddr;
    u16 unk_4;
    u16 unk_6;
    u16 unk_8;
    u16 unk_A;
    u16 unk_C;
    u16 w;
    u16 h;
    u16 unk_12;
} TexRecord;

typedef struct AnaFileInfo {
    u32 unk_0;
    u32 base;
    u32 unk_8;
    u32 *offsets;
} AnaFileInfo;

typedef struct PaletteInfo {
    u32 unk_0;
    u32 data;
    u32 size;
} PaletteInfo;

typedef struct AnimeTexture {
    AnaFileInfo *file;
    PaletteInfo *palette;
    u32 size;
    u32 paletteAddr;
    u32 count;
    TexRecord *records;
} AnimeTexture;

typedef struct TexHeader {
    u16 w;
    u16 h;
    u16 unk_4;
    u16 unk_6;
    u16 unk_8;
    u16 unk_A;
    u8 data[4];
} TexHeader;

TexHeader *OS_AllocFromHeap(u32, s32, s32);
void GX_BeginLoadTex(void);
void GX_EndLoadTex(void);
void GX_LoadTex(void *, u32, s32);
void DC_FlushAll(void);
s32 ReadAnaFileOfsSize(u32, void *, s32);
void SetTexPaletteData(u32, u32, u32, u32);
void OS_FreeToHeap(u32, s32, void *);

void NoAnimeTexToVram(AnimeTexture *anime) {
    u32 i;
    TexHeader *buf;

    if (anime == NULL) {
        return;
    }
    if (anime->size == 0 || anime->count == 0) {
        return;
    }
    buf = OS_AllocFromHeap(0, -1, anime->size + 0xc);
    GX_BeginLoadTex();
    for (i = 0; i < anime->count; i++) {
        ReadAnaFileOfsSize(anime->file->base + (anime->file->offsets[i + 1] & ~0xff000000), buf, anime->size + 0xc);
        anime->records[i].w     = buf->w;
        anime->records[i].h     = buf->h;
        anime->records[i].unk_6 = buf->unk_4;
        anime->records[i].unk_8 = buf->unk_6;
        anime->records[i].unk_A = buf->unk_8;
        anime->records[i].unk_C = buf->unk_A;
        DC_FlushAll();
        GX_LoadTex(buf->data, anime->records[i].texAddr, anime->records[i].w * anime->records[i].h / 2);
    }
    GX_EndLoadTex();
    if (anime->palette != NULL) {
        SetTexPaletteData(anime->palette->data, anime->paletteAddr, anime->palette->size, 0);
    }
    if (buf != NULL) {
        OS_FreeToHeap(0, -1, buf);
    }
}
