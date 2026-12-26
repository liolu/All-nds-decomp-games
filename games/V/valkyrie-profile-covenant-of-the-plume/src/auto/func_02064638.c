/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 dataOffset; // 0x00
    u32 dataSize;   // 0x04
    u32 paletteSize; // 0x08
    u32 unk_0C;
    u32 flags; // 0x10
} Image;

typedef struct {
    u64 magic;
    u32 unk_08[2];
    s32 format; // 0x10
    u32 unk_14;
    u16 width;  // 0x18
    u16 height; // 0x1A
    u32 unk_1C[4];
    u32 dataSize; // 0x2C
} Header;

typedef struct {
    u8 unk_00[0x14];
    u32 texture; // 0x14
    u8 unk_18[8];
    Header *header; // 0x20
    Image *image;   // 0x24
    u8 unk_28[4];
    u32 palette; // 0x2C
    s32 type;    // 0x30
    u16 width;   // 0x34
    u16 height;  // 0x36
    s32 sizeS;   // 0x38
    s32 sizeT;   // 0x3C
    u8 opaque;   // 0x40
} Texture;

u32 func_020517e4();
u32 func_020519bc();
s32 func_0204c844();
extern u8 data_020b8274[];
extern void *data_020b8b94;

typedef struct {
    u32 w[4];
} Chunk;

s32 func_02064638(Texture *self, s32 release, s32 extra2, s32 extra3) {
    Header *header;
    Chunk *chunk;
    u8 *data;
    u32 size;
    u8 *palette;
    u32 paletteSize;
    s32 i;

    if (self->texture != 0) {
        return 1;
    }
    header = self->header;
    data   = (u8 *) self->image;
    chunk  = (Chunk *) header - 1;
    if (header->magic == 0) {
        return 0;
    }
    switch (header->format) {
        case 0x9F:
            self->type = 2;
            break;
        case 0xA0:
            self->type = 3;
            break;
        case 0xA1:
            self->type = 4;
            break;
        case 0xA2:
            self->type = 1;
            break;
        case 0xA3:
            self->type = 6;
            break;
        case 0x9E:
            self->type = 7;
            break;
        case 0xA4:
            self->type = 5;
            break;
        default:
            return 0;
    }
    self->width  = header->width;
    self->height = header->height;
    for (i = 0; i < 8; i++) {
        if (self->width == 8 << i) {
            self->sizeS = i;
        }
        if (self->height == 8 << i) {
            self->sizeT = i;
        }
    }
    self->opaque = 1;
    if (0x9E == header->format) {
        palette     = 0;
        paletteSize = 0;
        size        = header->dataSize;
    } else {
        u32 off = ((Image *) data)->dataOffset;
        Image *image;
        image        = (Image *) data;
        self->opaque = (((Image *) data)->flags & 1) ? 0 : 1;
        data += off;
        size = image->dataSize;
        if (header->format == 0xA4) {
            return 0;
        }
        paletteSize = image->paletteSize;
        palette     = data + size;
    }
    self->texture = func_020517e4(data_020b8b94, data, size, 0, 0, 0);
    if (self->texture == 0) {
        return 0;
    }
    if (0 != palette) {
        self->palette = func_020519bc(data_020b8b94, palette, paletteSize, 0, 0, 1, 0, 0);
        if (self->palette == 0) {
            return 0;
        }
    } else {
        self->palette = 0;
    }
    if (0 != release) {
        Chunk *block = chunk - 1;
        if (block != 0) {
            func_0204c844(data_020b8274, block, 0, 0);
        }
    }
    return 1;
}
