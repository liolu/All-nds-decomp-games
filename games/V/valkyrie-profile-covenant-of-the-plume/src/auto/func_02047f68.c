/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00[13];
} Rate;

typedef struct {
    void *unk_00;
    Rate *unk_04;
    u8 unk_08;
    u8 unk_09;
    s8 unk_0A;
    u8 unk_0B;
    s32 unk_0C;
    void *unk_10;
    s32 unk_14[12];
    s32 unk_44;
    s32 unk_48;
    s32 unk_4C;
    s32 unk_50;
} Stream;

extern void func_020101b4(void *, s32, s32);
extern void *func_02045250(void *, s32);
extern void func_02047f2c(Stream *);
extern Rate *func_020487f8(void *, void *, u32);
extern void func_02048898(Rate *);

Stream *func_02047f68(void *heap, s8 channels, s32 *buffers, u8 *memory, s32 size) {
    u8 *end;
    Stream *self;
    u8 *next;
    u8 *rate;
    int i;

    self = (Stream *) (((u32) memory + 7) & ~7);
    end  = memory + size;
    func_020101b4(self, 0, 0x54);
    rate = (u8 *) (((u32) self + 0x5B) & ~7);
    next = rate + 0x34;
    if (next > end) {
        return NULL;
    }
    self->unk_04 = func_020487f8(heap, rate, 0x34);
    if (self->unk_04 == NULL) {
        return NULL;
    }
    next = (u8 *) (((u32) next + 7) & ~7);
    if (next + 0x1250 > end) {
        func_02048898(self->unk_04);
        return NULL;
    }
    self->unk_00 = func_02045250(next, 0x1250);
    if (self->unk_00 == NULL) {
        func_02048898(self->unk_04);
        return NULL;
    }
    self->unk_0A = channels;
    self->unk_10 = heap;
    for (i = 0; i < channels; i++) {
        self->unk_14[i] = buffers[i];
    }
    self->unk_09 = 0;
    func_02047f2c(self);
    self->unk_44 = 0;
    self->unk_48 = 0;
    self->unk_4C = 0;
    self->unk_50 = 0;
    self->unk_08 = 1;
    return self;
}
