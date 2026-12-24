/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int format;
    /* 0x08 */ int unk_08[2];
    /* 0x10 */ u32 size;
    /* 0x14 */ void *data;
} Tiles;

typedef struct {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u16 width;
    /* 0x04 */ u16 height;
} TileOffset;

extern volatile u16 *const data_020940f8[]; // volatile: hardware registers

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

static inline void Bg_LoadTiles(int bg, const void *data, u32 start, u32 size) {
    u32 base;
    int block = (*data_020940f8[bg] & 0x3C) >> 2;

    if (bg <= 3) {
        base = ((*(volatile u32 *) 0x04000000 & 0x07000000) >> 24) * 0x10000 + 0x06000000;
    } else {
        base = 0x06200000;
    }
    base += block * 0x4000;
    Dma_Copy(data_02096704, data, (void *) (base + start), size);
}

static inline u32 Tiles_GetStart(const Tiles *tiles, const TileOffset *offset) {
    int count = offset->width * offset->height;
    return count * (tiles->format == 4 ? 0x40 : 0x20);
}

void func_02025320(int bg, const Tiles *tiles, const TileOffset *offset) {
    u32 start = 0;

    if (offset != NULL) {
        start = Tiles_GetStart(tiles, offset);
    }
    func_02005a7c(tiles->data, tiles->size);
    Bg_LoadTiles(bg, tiles->data, start, tiles->size);
}
