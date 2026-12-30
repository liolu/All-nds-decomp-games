#include "m2c.h"

typedef struct {
    u8 pad_00[0x10];
    s16 width;
    s16 height;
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
} Entry;

Entry *func_ov000_01ffaf00();
void func_020c08a8();
void func_020c0744();
void func_020c06d4();

s32 func_02083e1c(u8 *self) {
    Entry *entry;
    Image *image;
    Header *header;
    u32 size;
    u16 format;
    s16 width;
    s16 height;
    u32 half;

    entry = func_ov000_01ffaf00(self + 0x30);
    if (entry == 0) {
        return 0;
    }
    image  = entry->image;
    header = image->header;
    size   = 0;

    width  = header->width;
    height = header->height;
    if (header->format == 1) {
        size = width * height;
    } else if (header->format == 3) {
        size = width * height;
    } else if (header->format == 4) {
        size = width * height;
    } else if (header->format == 5) {
        size = width * height / 2;
    } else if (header->format == 2) {
        size = width * height;
    }
    half = size / 2;
    func_020c08a8();
    func_020c0744(image->pixels + half, entry->address + half, half);
    func_020c06d4();
    return 1;
}
