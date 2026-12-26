/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef u64 Pair;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    s32 unk_04;
    s32 unk_08;
} Head;
typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
    u16 unk_14;
    u8 unk_16;
} Body;
typedef struct {
    u8 unk_00[0xC];
    s32 size;
    Pair unk_10;
    s32 ofs;
} Entry;
typedef struct {
    void *vtable;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C;
    Head *unk_10;
    Body *unk_14;
    Entry *unk_18;
    Pair unk_1C;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    Pair *unk_30;
    u8 unk_34;
    u8 unk_35;
    u8 unk_36;
} Self;

void *func_0204e3a0(s32 size);
void func_020101b4(void *p, s32 v, s32 n);
s32 func_02065954(Self *self, s32 a);
extern u8 data_0209f7fc[];
extern u8 data_020a115c[];
extern u8 data_020a120c[];

Self *func_02065a7c(Self *self, Head *head) {
    u16 n;

    Entry *e;
    u32 i;

    self->vtable = data_0209f7fc;
    self->unk_04 = 0;
    self->unk_08 = 0;
    self->vtable = data_020a115c;
    self->unk_0C = 1;
    self->vtable = data_020a120c;
    self->unk_28 = 0;
    self->unk_30 = 0;
    self->unk_10 = head;
    self->unk_14 = (Body *) ((u8 *) head + head->unk_08);
    self->unk_18 = (Entry *) ((u8 *) self->unk_14 + 0x20);
    self->unk_34 = self->unk_10->unk_00;
    self->unk_35 = self->unk_10->unk_02;
    self->unk_36 = self->unk_14->unk_16;
    self->unk_0C = 0;
    n            = self->unk_14->unk_14;
    self->unk_30 = (Pair *) func_0204e3a0(n * 8);
    if (self->unk_30 == 0) {
        return self;
    }
    func_020101b4(self->unk_30, 0, n * 8);
    self->unk_0C = 1;
    e            = self->unk_18;
    for (i = 0; i < n; i++) {
        self->unk_30[i] = *(Pair *) ((u8 *) self->unk_14 + e->ofs + 0x20);
        e               = (Entry *) ((u8 *) e + e->size);
    }
    self->unk_28 = self->unk_10->unk_04 << 12;
    self->unk_2C = self->unk_14->unk_10 << 14;
    self->unk_1C = self->unk_18->unk_10;
    self->unk_24 = func_02065954(self, self->unk_28);
    return self;
}
