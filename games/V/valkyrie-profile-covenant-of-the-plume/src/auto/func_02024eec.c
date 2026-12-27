/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

typedef struct {
    /* 0x00 */ int format;
    /* 0x04 */ int extended;
    /* 0x08 */ u32 size;
    /* 0x0C */ void *data;
} Palette;

typedef struct {
    /* 0x00 */ u16 count;
    /* 0x04 */ u16 *indexes;
} PaletteMap;

static inline u32 Palette_GetRowSize(const Palette *palette) {
    switch (palette->format) {
        case 3:
            return 0x20;
        case 4:
            return 0x200;
        default:
            return 0;
    }
}

extern int data_02096704;
void func_02005a7c(void *data, u32 size);
void func_02006d40(int channel, const void *src, void *dst, u32 size);
void func_020070ec(const void *src, void *dst, u32 size);

static inline void Dma_Copy(int channel, const void *src, void *dst, u32 size) {
    if (channel != -1) {
        func_02006d40(channel, src, dst, size);
    } else {
        func_020070ec(src, dst, size);
    }
}

void func_02024eec(int bg, const Palette *palette, const PaletteMap *map) {
    u32 base;

    func_02005a7c(palette->data, palette->size);
    if (bg <= 3) {
        base = 0x05000000;
    } else {
        base = 0x05000400;
    }
    if (map != NULL) {
        u32 rowSize = Palette_GetRowSize(palette);
        int count   = map->count;
        int i;

        for (i = 0; i < count; i++) {
            int index = map->indexes[i];
            int src   = rowSize * i;
            int dst   = rowSize * index;

            Dma_Copy(data_02096704, (u8 *) palette->data + src, (void *) (base + dst), rowSize);
        }
    } else {
        Dma_Copy(data_02096704, palette->data, (void *) base, palette->size);
    }
}
