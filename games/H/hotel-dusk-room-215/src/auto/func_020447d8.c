#include "m2c.h"

typedef struct {
    u8 unk_00[0xC];
    s32 screen;
    u8 unk_10[0xC];
    s32 kind;
    u8 next;
    u8 wait;
} Choice;
typedef struct {
    u8 unk_000[0x19];
    u8 pending;
    u8 unk_01A;
    u8 waiting;
    s16 side;
    u8 unk_01E[0x2B2];
    s32 rows[2];
    u8 unk_2D8[4];
    s16 timer;
    u8 unk_2DE[6];
    Choice *choice;
    u8 unk_2E8[8];
    s16 *page;
    u8 unk_2F4[6];
    s16 id;
    u8 unk_2FC[4];
    u8 fade;
} Obj;
typedef struct {
    u8 unk_00[0x22];
    s16 value;
} Pad;
typedef struct {
    u8 unk_00[0x84];
    u8 enabled;
} Config;
typedef struct {
    u8 playing;
    u8 unk_001[0x33F];
} Anim;
typedef struct {
    u8 unk_00[0x6A];
    s16 anims[2];
} Sides;

s32 func_02051608(void *);
s32 func_0200985c(void *, void *);
s32 func_020097f0(void *, void *);
void func_0205131c(void *, s32, s32);
void func_02050498(void *, s32, s32, s32, s32, s32, s32);
void func_0200a060(void *, s32, s32);
void func_0200af74(void *, s32);
s32 func_0204d450(void *, s32);
void func_0208e188(void *, s16, s32, s32, s32);
void func_0208e280(void *, s16, s32);
void func_0208dc80(void *, s16, s32);
s32 func_0200953c(void *, s32);
s32 func_02009554(void *, s32);
s32 func_0200963c(void *);
void func_0204fe58(void *, s32, s32, s32);
void func_02089ed4(void *, u16, u8);
extern s32 data_020ff87c[];
extern Sides data_020ff97c;
extern Anim data_02100360[];
extern s32 data_020f39ac[];
extern s32 data_020f399c[];
extern u16 data_020fd85a[];
extern u16 data_020fd840[];
extern s32 data_020fd82c[];
extern s32 data_020fdc60[];
extern s32 data_02107740[];
extern s32 data_02101b44[];
extern Pad data_020fd8c8;
extern Config data_021076b8;

static inline s32 IsDone(s16 side) {
    if (data_020ff97c.anims[side] == -1) {
        return 1;
    }
    return data_02100360[side].playing;
}

static inline s32 CanSkip(Obj *self) {
    s32 ok = 1;

    if (self->page != 0 && *self->page == -1) {
        ok = 0;
    }
    return ok;
}

s32 func_020447d8(Obj *self) {
    s32 ret = 0;
    s32 hit;
    s32 pressed;
    s32 released;
    s32 wait;

    if (func_02051608(data_020ff87c) == 0) {
        return;
    }
    if (self->page != 0 && *self->page == -1 && func_0200985c(data_020fd85a, data_020f39ac) != 0) {
        func_0205131c(data_020ff87c, 0, 1);
        func_02050498(data_020ff87c, 0, 0, 0x10, 0, 3, 0xA);
        *self->page   = 1;
        self->pending = 1;
        func_0200a060(data_020fdc60, 0, 8);
        func_0200af74(data_020fd82c, 0);
    }
    if (self->waiting != 0 && self->page != 0 && *self->page != 1) {
        if (IsDone(self->side) == 0) {
            return 0;
        }
    }
    wait = self->choice->wait;
    if (wait > 0) {
        self->timer++;
        self->timer %= wait;
        if (self->timer != 0 && self->page != 0 && *self->page != 1) {
            return;
        }
    }
    if (func_0204d450(data_020ff87c, 0) != 0 || func_0204d450(data_020ff87c, 1) != 0) {
        return 0;
    }
    func_0208e188(data_02107740, self->choice->kind, self->id, 0xA1, 0xE7);
    hit     = 0;
    pressed = 0;
    if (func_0200953c(data_020fd840, 0) != 0) {
        pressed = 1;
    }
    if (func_0200953c(data_020fd840, 3) != 0) {
        pressed = 1;
    }
    if (func_0200953c(data_020fd840, 2) != 0) {
        pressed = 1;
    }
    if (func_0200953c(data_020fd840, 1) != 0) {
        pressed = 1;
    }
    if (func_0200953c(data_020fd840, 9) != 0) {
        pressed = 1;
    }
    if (func_0200953c(data_020fd840, 4) != 0) {
        pressed = 1;
    }
    if (func_0200963c(data_020fd840) != 0 || data_020fd8c8.value != 0 ||
        (data_021076b8.enabled != 0 && func_020097f0(data_020fd85a, data_020f399c) != 0 && pressed != 0)) {
        if (CanSkip(self) != 0) {
            hit = 1;
        }
    }
    released = 0;
    if (func_0200985c(data_020fd85a, data_020f399c) != 0) {
        released = 1;
    }
    if (func_02009554(data_020fd840, 0) != 0) {
        released = 1;
    }
    if (func_02009554(data_020fd840, 3) != 0) {
        released = 1;
    }
    if (func_02009554(data_020fd840, 2) != 0) {
        released = 1;
    }
    if (func_02009554(data_020fd840, 1) != 0) {
        released = 1;
    }
    if (func_02009554(data_020fd840, 9) != 0) {
        released = 1;
    }
    if (func_02009554(data_020fd840, 4) != 0) {
        released = 1;
    }
    if (self->page != 0 && *self->page != 1 && released != 0) {
        func_0200a060(data_020fdc60, 6, 8);
    }
    if (hit != 0 || released != 0 || self->pending != 0) {
        func_0208e280(data_02107740, self->choice->kind, self->id);
        func_0208dc80(data_02107740, self->choice->kind, self->id);
        ret = 2;
        if (self->fade != 0) {
            func_0204fe58(data_020ff87c, 0, 0, 5);
            func_0204fe58(data_020ff87c, 1, 0, 5);
        }
        if (self->choice->screen != 2) {
            func_02089ed4(data_02101b44, self->rows[0], self->choice->screen);
        } else {
            func_02089ed4(data_02101b44, self->rows[1], 0);
            func_02089ed4(data_02101b44, self->rows[0], 1);
        }
    }
    return ret;
}
