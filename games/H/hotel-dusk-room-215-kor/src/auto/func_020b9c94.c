/* compiler: 1.2/sp3 -O4,p */
#include "m2c.h"

typedef struct {
    u8 *base;
    s32 unk_4;
} Track;

typedef struct {
    u8 pad_0[0x20];
    s32 unk_20;
    s32 unk_24;
    u32 size;
    u32 count;
    void (*callback)(s32, s32, u8 **, u32, s32, s32);
    s32 arg;
    s32 index;
    u8 pad_3C[0xC];
    s32 trackCount;
    u8 tracks[4];
} Stream;

extern u8 *data_021f8a34[];
extern Track data_021f8a74[];

void func_020b9c94(Stream *self, s32 arg1) {
    u32 size   = self->size / self->count;
    s32 offset = size * self->index;
    s32 i;

    for (i = 0; i < self->trackCount; i++) {
        data_021f8a34[i] = data_021f8a74[self->tracks[i]].base + offset;
    }
    self->callback(arg1, self->trackCount, data_021f8a34, size, self->unk_20, self->arg);
    self->index++;
    if (self->index >= (s32) self->count) {
        self->index = 0;
    }
}
