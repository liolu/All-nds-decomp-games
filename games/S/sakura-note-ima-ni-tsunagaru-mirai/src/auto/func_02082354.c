/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 data[0x9FE];
    u16 sum;
} Save;

typedef struct {
    u8 data[0x20];
    u16 sum;
} Header;

typedef struct {
    u32 offset;
    s32 unk4;
    u32 size[2];
} Slot;

typedef struct {
    u8 pad0[0x34];
    s32 result;
} Card;

typedef struct {
    u8 pad0[0x1C];
    Card *card;
    u8 pad20[4];
    Save save;
    Header header;
    u8 pad_a46[2];
    u32 state;
    s32 retry;
    s32 slot;
    u8 message;
    u8 restore;
    u8 wait;
} Obj;

s32 func_0206f3dc(void);
void func_0206f384(s32);
void func_0207e16c(Card *, void *, u32, u32);
s32 func_0206f544(s32, s32);
s32 func_0207e468(Card *, void *, s32);
void func_0202cc7c(void *);
void func_0206f4d0(s32);
extern Slot data_020a5844[];

void func_02082354(Obj *self) {
    s32 handle = 0;
    s32 old = func_0206f3dc();

    func_0206f384(0xA2F);
    while (self->state != 9) {
        switch (self->state) {
        case 0:
        case 2:
        case 5:
        case 6:
        case 7:
        case 9:
            break;
        case 1:
            self->state = 3;
            break;
        case 3:
            if (self->card != 0) {
                if (self->slot == 3) {
                    func_0207e16c(self->card, &self->header, data_020a5844[self->slot].offset, data_020a5844[self->slot].size[self->retry]);
                } else {
                    func_0207e16c(self->card, &self->save, data_020a5844[self->slot].offset, data_020a5844[self->slot].size[self->retry]);
                }
                self->state = 4;
            }
            break;
        case 4:
            if (self->card->result == 8) {
                self->state = 5;
                if (self->wait != 0) {
                    if (self->message != 0) {
                        handle = func_0206f544(0x12, 0x80180);
                    } else {
                        handle = func_0206f544(0x12, 0x80181);
                    }
                }
            } else if (self->card->result == 1) {
                s32 ok = 0;
                if (self->slot == 3) {
                    if (func_0207e468(self->card, &self->header, 0x20) == self->header.sum) {
                        ok = 1;
                    }
                } else {
                    if (func_0207e468(self->card, &self->save, 0x9A0) == self->save.sum) {
                        ok = 1;
                    }
                }
                if (ok == 1) {
                    self->state = 2;
                } else {
                    self->retry++;
                    if (self->retry > 1) {
                        self->state = 6;
                    } else {
                        self->state = 3;
                    }
                }
            }
            break;
        case 8:
            self->state = 9;
            break;
        }
        func_0202cc7c(self);
    }
    if (handle != 0) {
        func_0206f4d0(handle);
    }
    if (self->restore != 0) {
        func_0206f384(old);
    }
}
