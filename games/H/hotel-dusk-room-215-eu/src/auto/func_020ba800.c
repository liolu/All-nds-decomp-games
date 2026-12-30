/* compiler: 1.2/sp3 -O4,p */
#include "m2c.h"

typedef struct {
    u8 *base;
    s32 unk_4;
} Track;

typedef void (*StreamCallback)(s32, s32, u8 **, u32, s32, void *);

typedef struct {
    u8 pad_0[0x20];
    s32 format;
    s32 active : 1;
    u32 size;
    u32 count;
    StreamCallback callback;
    void *arg;
    s32 index;
    s32 unk_3C;
    s32 alarm;
    s32 unk_44;
    s32 trackCount;
    u8 tracks[4];
} Stream;

s32 func_020b99d4();
void func_020b9328();
void func_020ba56c();
void func_020ba620();
void func_020ba784();
s32 func_020c5198();
void func_020c51ac();
void func_020c6284();
void func_020c6394();
extern M2C_UNK data_021fbaa8;
extern Track data_021fbaf4[];

s32 func_020ba800(Stream *self, s32 format, u8 *buffer, u32 size, s32 timer, u32 count, StreamCallback callback, void *arg) {
    u32 samples;
    u32 period;
    s32 irq;
    s32 i;

    if (self->active) {
        func_020ba784(self);
    }
    samples = size / (self->trackCount * (count << 5));
    samples *= count;
    self->size = samples << 5;
    samples    = self->size;
    if (format == 1) {
        samples >>= 1;
    }
    period      = timer * samples / count;
    self->alarm = func_020b99d4();
    if (self->alarm < 0) {
        return 0;
    }
    for (i = 0; i < self->trackCount; i++) {
        s32 channel = self->tracks[i];

        data_021fbaf4[channel].base  = buffer + self->size * i;
        data_021fbaf4[channel].unk_4 = 0;
        func_020c6284(channel, format, data_021fbaf4[channel].base, 1, 0, self->size >> 2, 0x7F, 0, timer << 5, 0x40);
    }
    func_020c6394(self->alarm, period, period, func_020ba620, self);
    func_020b9328(&data_021fbaa8, self);
    self->format   = format;
    self->count    = count;
    self->callback = callback;
    self->arg      = arg;
    self->index    = 0;
    self->unk_3C   = 0;
    self->active   = 1;
    irq            = func_020c5198();
    self->count    = 1;
    func_020ba56c(self, 0);
    self->count = count;
    func_020c51ac(irq);
    return 1;
}
