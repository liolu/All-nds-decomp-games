#include "m2c.h"

typedef struct {
    s32 unk_0;
    u32 packedSize;
    s32 size;
    s32 unk_C;
    u8 data[1];
} File;

typedef struct {
    s32 unk_0;
    s32 unk_4;
    u8 *ring;
    File *file;
} Loader;

extern "C" {
// State of the LZ decoder, kept between calls. The variables are laid out in reverse order in .bss, except the last one.
s32 sLzOffset;
s32 sLzLength;
s32 sLzIndex;
s32 sLzRingPos;
s32 sLzValue;
u32 sLzRead;
u32 sLzWritten;
u32 sLzPackedSize;
s32 sLzSize;
u32 sLzFlags;
u8 *data_ov000_01ffc4c0; // destination
u8 *sLzSource;

// Decodes up to count bytes of packed data; 0 = start only, -1 = decode the whole file. Returns the packed bytes left.
s32 func_ov000_01ffc278(Loader *self, u8 *dest, File *file, u32 count) {
    s32 pos;

    if (count == 0 || count == (u32) -1) {
        sLzWritten = sLzRead = 0;
        self->file           = file;
        sLzRingPos           = 0xFEFD;
        sLzPackedSize        = self->file->packedSize;
        sLzSize              = self->file->size;
        data_ov000_01ffc4c0  = dest;
        sLzFlags             = 0;
        sLzSource            = file->data;
        if (count == 0) {
            return 0;
        }
        count = sLzSize;
    }
    count += sLzRead;
    pos = sLzRead;
    if (count > sLzSize) {
        count = sLzSize;
    }
    while (pos < count) {
        sLzFlags >>= 1;
        if (!(sLzFlags & 0x100)) {
            sLzRead++;
            sLzFlags = sLzSource[pos] | 0xFF00;
        }
        if (sLzFlags & 1) {
            sLzValue                          = sLzSource[sLzRead++];
            data_ov000_01ffc4c0[sLzWritten++] = sLzValue;
            self->ring[sLzRingPos]            = sLzValue;
            sLzRingPos                        = (sLzRingPos + 1) & 0xFFFF;
        } else {
            u8 *packed = sLzSource + sLzRead;

            sLzOffset = packed[0];
            sLzOffset |= packed[1] << 8;
            sLzOffset |= packed[2] << 16;
            sLzRead += 3;
            sLzLength = sLzOffset >> 16;
            sLzOffset &= 0xFFFF;
            sLzLength += 4;
            for (sLzIndex = 0; sLzIndex < sLzLength; sLzIndex++) {
                sLzValue                          = self->ring[(sLzOffset + sLzIndex) & 0xFFFF];
                data_ov000_01ffc4c0[sLzWritten++] = sLzValue;
                self->ring[sLzRingPos]            = sLzValue;
                sLzRingPos                        = (sLzRingPos + 1) & 0xFFFF;
            }
        }
        pos = sLzRead;
    }
    if (pos >= sLzSize) {
        return 0;
    }
    return sLzSize - pos;
}
}
