/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s16 count;
    u8 delay;
    u8 interval;
} Repeat;

typedef struct {
    void *vt;
    u8 ready;
    u16 now;
    u16 old;
    u16 held;
    u16 trig;
    u16 release;
    u16 repeat;
    u16 keyRepeat;
    u16 fold;
    u16 foldAcc;
    u8 count;
    u8 delay;
    u8 interval;
    Repeat keys[13];
} Pad;

static inline u16 ReadPad(void) {
    return ((*(volatile u16 *) 0x04000130 | *(volatile u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
}

static inline s32 IsFold(void) {
    return (*(volatile u16 *) 0x027FFFA8 & 0x8000) >> 15;
}

void func_0204e7bc(Pad *self) {
    s32 i;
    Repeat *k;
    u16 now  = ReadPad();
    s32 fold = IsFold() ? 1 : 0;

    self->old = self->now;
    self->now = now;
    self->held |= self->now;
    self->trig |= self->now & ~self->old;
    self->release |= ~self->now & self->old;
    if (self->now == self->old && self->now != 0) {
        self->count++;
        if (self->delay <= self->count) {
            self->repeat |= self->now;
            self->count -= self->interval;
        }
    } else {
        self->count = 0;
        self->repeat |= self->trig;
    }
    k = self->keys;
    for (i = 0; i < 13; i++, k++) {
        u16 mask = 1 << i;
        u16 a    = self->now & mask;
        u16 b    = self->old & mask;
        if (a != 0 && a == b) {
            k->count++;
            if (k->delay <= k->count) {
                self->keyRepeat |= a;
                k->count -= k->interval;
            }
        } else {
            k->count = 0;
            self->keyRepeat |= self->trig & mask;
        }
    }
    if (fold) {
        if (self->fold == 0) {
            self->fold = 3;
        } else {
            self->fold = 1;
        }
    } else {
        if (self->fold & 1) {
            self->fold = 4;
        } else {
            self->fold = 0;
        }
    }
    self->foldAcc |= self->fold;
    self->ready = 1;
}
