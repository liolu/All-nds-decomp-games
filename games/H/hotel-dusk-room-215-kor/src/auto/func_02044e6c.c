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

s32 func_02051f50(void *);
s32 func_02009834(void *, void *);
s32 func_020097c8(void *, void *);
void func_02051c64(void *, s32, s32);
void func_02050de0(void *, s32, s32, s32, s32, s32, s32);
void func_0200a038(void *, s32, s32);
void func_0200ae78(void *, s32);
s32 func_0204dd4c(void *, s32);
s32 func_02098c64();
void func_0208fb20(void *, s16, s32, s16, s32);
void func_0208fc18(void *, s16, s32);
void func_0208f618(void *, s16, s32);
s32 func_02009514(void *, s32);
s32 func_0200952c(void *, s32);
s32 func_02009614(void *);
void func_020507a0(void *, s32, s32, s32);
void func_0208abf0(void *, u16, u8);
extern s32 data_02107bac[];
extern s32 data_020ffcc0[];
extern Sides data_020ffdc0;
extern Anim data_021007a4[];
extern s32 data_020f3edc[];
extern u16 data_020fdc9a[];
extern s32 data_020fdc6c[];
extern s32 data_020fe0a0[];
extern s32 data_02104afc[];
extern s32 data_020f3ecc[];
extern s32 data_02101f88[];
extern Pad data_020fdc80;
extern Pad data_020fdd08;
extern Config data_02107afc;

static inline s32 IsDone(s16 side) {
    if (data_020ffdc0.anims[side] == -1) {
        return 1;
    }
    return data_021007a4[side].playing;
}

static inline s32 CanSkip(Obj *self) {
    s32 ok = 1;

    if (self->page != 0 && *self->page == -1) {
        ok = 0;
    }
    return ok;
}

s32 func_02044e6c(Obj *self) {
    s32 ret = 0;
    s32 hit;
    s32 pressed;
    s32 released;
    s32 wait;

    if (func_02051f50(data_020ffcc0) == 0) {
        return;
    }
    if (self->page != 0 && *self->page == -1 && func_02009834(data_020fdc9a, data_020f3edc) != 0) {
        func_02051c64(data_020ffcc0, 0, 1);
        func_02050de0(data_020ffcc0, 0, 0, 0x10, 0, 3, 0xA);
        *self->page   = 1;
        self->pending = 1;
        func_0200a038(data_020fe0a0, 0, 8);
        func_0200ae78(data_020fdc6c, 0);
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
    if (func_0204dd4c(data_020ffcc0, 0) != 0 || func_0204dd4c(data_020ffcc0, 1) != 0) {
        return 0;
    }
    func_0208fb20(data_02107bac, self->choice->kind, self->id, func_02098c64(data_02104afc) ? -9 : 0xA9, 0xE7);
    hit     = 0;
    pressed = 0;
    if (func_02009514(&data_020fdc80, 0) != 0) {
        pressed = 1;
    }
    if (func_02009514(&data_020fdc80, 3) != 0) {
        pressed = 1;
    }
    if (func_02009514(&data_020fdc80, 2) != 0) {
        pressed = 1;
    }
    if (func_02009514(&data_020fdc80, 1) != 0) {
        pressed = 1;
    }
    if (func_02009514(&data_020fdc80, 9) != 0) {
        pressed = 1;
    }
    if (func_02009514(&data_020fdc80, 4) != 0) {
        pressed = 1;
    }
    if (func_02009614(&data_020fdc80) != 0 || data_020fdd08.value != 0 ||
        (data_02107afc.enabled != 0 && func_020097c8(data_020fdc9a, data_020f3ecc) != 0 && pressed != 0)) {
        if (CanSkip(self) != 0) {
            hit = 1;
        }
    }
    released = 0;
    if (func_02009834(data_020fdc9a, data_020f3ecc) != 0) {
        released = 1;
    }
    if (func_0200952c(&data_020fdc80, 0) != 0) {
        released = 1;
    }
    if (func_0200952c(&data_020fdc80, 3) != 0) {
        released = 1;
    }
    if (func_0200952c(&data_020fdc80, 2) != 0) {
        released = 1;
    }
    if (func_0200952c(&data_020fdc80, 1) != 0) {
        released = 1;
    }
    if (func_0200952c(&data_020fdc80, 9) != 0) {
        released = 1;
    }
    if (func_0200952c(&data_020fdc80, 4) != 0) {
        released = 1;
    }
    if (self->page != 0 && *self->page != 1 && released != 0) {
        func_0200a038(data_020fe0a0, 6, 8);
    }
    if (hit != 0 || released != 0 || self->pending != 0) {
        func_0208fc18(data_02107bac, self->choice->kind, self->id);
        func_0208f618(data_02107bac, self->choice->kind, self->id);
        ret = 2;
        if (self->fade != 0) {
            func_020507a0(data_020ffcc0, 0, 0, 5);
            func_020507a0(data_020ffcc0, 1, 0, 5);
        }
        if (self->choice->screen != 2) {
            func_0208abf0(data_02101f88, self->rows[0], self->choice->screen);
        } else {
            func_0208abf0(data_02101f88, self->rows[1], 0);
            func_0208abf0(data_02101f88, self->rows[0], 1);
        }
    }
    return ret;
}
