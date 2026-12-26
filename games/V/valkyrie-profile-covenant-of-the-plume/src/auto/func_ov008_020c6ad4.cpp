/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 id;
    u16 unk_02;
    s32 unk_04;
} File;

typedef struct {
    s32 bgm;
    s32 wait;
    s32 length;
    s32 fade;
} Entry;

typedef struct {
    u8 pad_00[0x34];
    s32 unk_34;
    s32 unk_38;
    void *unk_3C;
    u8 pad_40[0x9C - 0x40];
    u8 unk_9C;
} Loader;

typedef struct {
    u8 pad_00[0x0A];
    u8 done;
    u8 pad_0B[5];
} Channel;

typedef struct {
    u8 pad_00[0x20];
    Channel channels[4];
} Sound;

typedef struct {
    u8 pad_00[0xA54];
    Sound *sound;
    u8 pad_A58[8];
    Loader *loader;
} Game;

typedef struct {
    u8 pad_00[6];
    u16 pressed;
} Pad;

struct Queue {
    void *vtable;
    u32 head;
    u32 tail;
    Entry entries[9];

    u32 count() const {
        if ((u32) head > (u32) tail) {
            return head - tail - 1;
        }
        return head + 8 - tail;
    }
    void next() {
        s32 i = tail + 1;
        if (i >= 9) {
            i = 0;
        }
        if (i != head) {
            tail = i;
        }
    }
    void reset() {
        head = 1;
        tail = 0;
    }
};

typedef struct {
    u8 pad_00[0x15];
    u8 step;
    u8 pad_16[2];
    s32 timer;
    s32 channel;
    Queue queue;
    Entry current;
    s32 unk_CC;
    u8 unk_D0;
    u8 unk_D1;
    u8 unk_D2;
} Self;

extern "C" {
void func_02066b04(Sound *sound, s32 channel, s32 volume, s32 frames);
void func_ov008_020c35a0(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_ov008_020c67f8(void *self, s32 id, s32 heap);
s32 func_ov008_020c69c0(void *self);
extern Game data_020bcc00;
extern Pad data_020bd600;
extern Loader *data_020bd660;
extern File data_ov008_020d25b8[];
}

extern "C" void func_ov008_020c6ad4(Self *self) {
    s32 skip = (data_020bd600.pressed & 9) ? 1 : 0;

    switch (self->step) {
        case 1: {
            if (self->queue.count() != 0) {
                self->queue.next();
                Entry *q             = self->queue.entries;
                s32 t                = self->queue.tail;
                Entry *e             = &q[t];
                self->current.bgm    = q[t].bgm;
                self->current.wait   = e->wait;
                self->current.length = e->length;
                self->current.fade   = e->fade;
                func_ov008_020c67f8(data_020bcc00.loader->unk_3C, data_ov008_020d25b8[self->current.bgm].id, 0);
                self->step++;
                self->unk_D0 = 0;
            } else {
                self->step   = 0;
                self->unk_D0 = 1;
            }
            break;
        }
        case 2: {
            Loader **loader = &data_020bd660;
            if (func_ov008_020c69c0((*loader)->unk_3C) != 0) {
                func_ov008_020c35a0((*loader)->unk_34, self->current.bgm, self->unk_CC, 1, 1);
                func_02066b04(data_020bcc00.sound, self->channel, 0, self->current.fade);
                self->step++;
            }
            break;
        }
        case 3:
            if (data_020bcc00.sound->channels[self->channel].done != 0) {
                if (self->unk_D2 != 0) {
                    self->queue.reset();
                }
                self->timer = self->current.wait;
                self->step++;
            }
            break;
        case 4:
            self->timer--;
            self->current.length--;
            if (self->current.length <= 0 && (self->timer <= 0 || skip != 0)) {
                if (self->unk_D1 == 0) {
                    self->step = 1;
                } else {
                    func_02066b04(data_020bcc00.sound, self->channel, 0x10, self->current.fade);
                    self->step++;
                }
            }
            break;
        case 5:
            if (data_020bcc00.sound->channels[self->channel].done != 0) {
                self->step = 1;
            }
            break;
    }
    if (data_020bcc00.loader->unk_9C != 0) {
        self->queue.reset();
    }
}
