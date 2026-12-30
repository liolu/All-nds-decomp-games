#include "m2c.h"

typedef struct {
    u8 pad_00[0x10];
    u16 width;
    u16 height;
    u8 pad_14[4];
    u16 format;
} Header;

typedef struct {
    s32 unk_00;
    Header *header;
    u32 pixels;
} Image;

typedef struct {
    Image *image;
    u32 address;
    u32 palette;
} Entry;

typedef enum {
    SIZE_8,
    SIZE_16,
    SIZE_32,
    SIZE_64,
    SIZE_128,
    SIZE_256,
    SIZE_512,
    SIZE_1024
} TexSize;
typedef enum {
    WRAP_0,
    WRAP_1,
    WRAP_2,
    WRAP_3
} TexWrap;
typedef enum {
    FLIP_0,
    FLIP_1,
    FLIP_2,
    FLIP_3
} TexFlip;

Entry *func_ov000_01ffafc4();
void func_02084e2c();

static inline void SetTexture(u32 address, s32 format, s32 width, s32 height, s32 repeat, s32 flip, s32 color0) {
    *(volatile u32 *) 0x040004A8 = (address >> 3) | (format << 26) | 0x40000000 | (width << 20) | (height << 23) |
                                   (repeat << 16) | (flip << 18) | (color0 << 29);
}

static inline void SetPalette(u32 address, s32 format) {
    *(volatile u32 *) 0x040004AC = address >> (4 - (format == 2));
}

s32 func_020849f0(u8 *self, s32 list, s32 id, s32 flipMode, s16 repeatMode, s16 paletteId) {
    Entry *entry;
    Entry *palette = 0;
    Header *header;
    TexSize width;
    TexSize height;
    s32 w;
    s32 h;
    TexWrap repeat;
    TexFlip flip;

    entry = func_ov000_01ffafc4(self + 0x30, list, id);
    if (paletteId != -1) {
        palette = func_ov000_01ffafc4(self + 0x30, list, paletteId);
    }
    if (entry == 0) {
        func_02084e2c(self);
        return 0;
    }
    header = entry->image->header;
    w      = header->width;
    h      = header->height;
    if (w <= 0x8) {
        width = SIZE_8;
    } else if (w <= 0x10) {
        width = SIZE_16;
    } else if (w <= 0x20) {
        width = SIZE_32;
    } else if (w <= 0x40) {
        width = SIZE_64;
    } else if (w <= 0x80) {
        width = SIZE_128;
    } else if (w <= 0x100) {
        width = SIZE_256;
    } else if (w <= 0x200) {
        width = SIZE_512;
    } else {
        width = SIZE_1024;
    }
    if (h <= 0x8) {
        height = SIZE_8;
    } else if (h <= 0x10) {
        height = SIZE_16;
    } else if (h <= 0x20) {
        height = SIZE_32;
    } else if (h <= 0x40) {
        height = SIZE_64;
    } else if (h <= 0x80) {
        height = SIZE_128;
    } else if (h <= 0x100) {
        height = SIZE_256;
    } else if (h <= 0x200) {
        height = SIZE_512;
    } else {
        height = SIZE_1024;
    }
    repeat = WRAP_0;
    flip   = FLIP_0;
    switch (repeatMode) {
        case 0:
            repeat = WRAP_0;
            break;
        case 1:
            repeat = WRAP_1;
            break;
        case 2:
            repeat = WRAP_1;
            break;
        case 3:
            repeat = WRAP_3;
            break;
    }
    switch (flipMode) {
        case 0:
            flip = FLIP_0;
            break;
        case 1:
            flip = FLIP_1;
            break;
        case 2:
            flip = FLIP_2;
            break;
        case 3:
            flip = FLIP_3;
            break;
    }
    if (header->format == 1) {
        SetTexture(entry->address, 1, width, height, repeat, flip, 0);
        if (palette != 0) {
            SetPalette(palette->palette, 1);
        } else {
            SetPalette(entry->palette, 1);
        }
    } else if (header->format == 3) {
        SetTexture(entry->address, 4, width, height, repeat, flip, 0);
        if (palette != 0) {
            SetPalette(palette->palette, 4);
        } else {
            SetPalette(entry->palette, 4);
        }
    } else if (header->format == 4) {
        SetTexture(entry->address, 4, width, height, repeat, flip, 1);
        if (palette != 0) {
            SetPalette(palette->palette, 4);
        } else {
            SetPalette(entry->palette, 4);
        }
    } else if (header->format == 5) {
        SetTexture(entry->address, 3, width, height, repeat, flip, 0);
        if (palette != 0) {
            SetPalette(palette->palette, 3);
        } else {
            SetPalette(entry->palette, 3);
        }
    } else if (header->format == 6) {
        SetTexture(entry->address, 2, width, height, repeat, flip, 0);
        if (palette != 0) {
            SetPalette(palette->palette, 2);
        } else {
            SetPalette(entry->palette, 2);
        }
    } else if (header->format == 7) {
        SetTexture(entry->address, 5, width, height, repeat, flip, 0);
        if (palette != 0) {
            SetPalette(palette->palette, 5);
        } else {
            SetPalette(entry->palette, 5);
        }
    } else if (header->format == 2) {
        SetTexture(entry->address, 6, width, height, repeat, flip, 0);
        if (palette != 0) {
            SetPalette(palette->palette, 6);
        } else {
            SetPalette(entry->palette, 6);
        }
    }
    return 1;
}
