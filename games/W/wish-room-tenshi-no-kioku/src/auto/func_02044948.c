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

s32 func_02051a88(void *);
s32 func_02009844(void *, void *);
s32 func_020097d8(void *, void *);
void func_0205179c(void *, s32, s32);
void func_02050918(void *, s32, s32, s32, s32, s32, s32);
void func_0200a048(void *, s32, s32);
void func_0200af90(void *, s32);
s32 func_0204d8d0(void *, s32);
void func_0208e254(void *, s16, s32, s32, s32);
void func_0208e34c(void *, s16, s32);
void func_0208dd4c(void *, s16, s32);
s32 func_02009524(void *, s32);
s32 func_0200953c(void *, s32);
s32 func_02009624(void *);
void func_020502d8(void *, s32, s32, s32);
void func_0208a258(void *, u16, u8);
extern s32 data_020ffd7c[];
extern Sides data_020ffe7c;
extern Anim data_02100860[];
extern s32 data_020f36c0[];
extern s32 data_020f36b0[];
extern u16 data_020fdd5a[];
extern u16 data_020fdd40[];
extern s32 data_020fdd18[];
extern s32 data_020fe160[];
extern s32 data_021077c0[];
extern s32 data_02102044[];
extern Pad data_020fddc8;
extern Config data_02107738;

static inline s32 IsDone(s16 side) {
    if (data_020ffe7c.anims[side] == -1) {
        return 1;
    }
    return data_02100860[side].playing;
}

static inline s32 CanSkip(Obj *self) {
    s32 ok = 1;

    if (self->page != 0 && *self->page == -1) {
        ok = 0;
    }
    return ok;
}

s32 func_02044948(Obj *self) {
    s32 ret = 0;
    s32 hit;
    s32 pressed;
    s32 released;
    s32 wait;

    if (func_02051a88(data_020ffd7c) == 0) {
        return;
    }
    if (self->page != 0 && *self->page == -1 && func_02009844(data_020fdd5a, data_020f36c0) != 0) {
        func_0205179c(data_020ffd7c, 0, 1);
        func_02050918(data_020ffd7c, 0, 0, 0x10, 0, 3, 0xA);
        *self->page   = 1;
        self->pending = 1;
        func_0200a048(data_020fe160, 0, 8);
        func_0200af90(data_020fdd18, 0);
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
    if (func_0204d8d0(data_020ffd7c, 0) != 0 || func_0204d8d0(data_020ffd7c, 1) != 0) {
        return 0;
    }
    func_0208e254(data_021077c0, self->choice->kind, self->id, 0xA1, 0xE7);
    hit     = 0;
    pressed = 0;
    if (func_02009524(data_020fdd40, 0) != 0) {
        pressed = 1;
    }
    if (func_02009524(data_020fdd40, 3) != 0) {
        pressed = 1;
    }
    if (func_02009524(data_020fdd40, 2) != 0) {
        pressed = 1;
    }
    if (func_02009524(data_020fdd40, 1) != 0) {
        pressed = 1;
    }
    if (func_02009524(data_020fdd40, 9) != 0) {
        pressed = 1;
    }
    if (func_02009524(data_020fdd40, 4) != 0) {
        pressed = 1;
    }
    if (func_02009624(data_020fdd40) != 0 || data_020fddc8.value != 0 ||
        (data_02107738.enabled != 0 && func_020097d8(data_020fdd5a, data_020f36b0) != 0 && pressed != 0)) {
        if (CanSkip(self) != 0) {
            hit = 1;
        }
    }
    released = 0;
    if (func_02009844(data_020fdd5a, data_020f36b0) != 0) {
        released = 1;
    }
    if (func_0200953c(data_020fdd40, 0) != 0) {
        released = 1;
    }
    if (func_0200953c(data_020fdd40, 3) != 0) {
        released = 1;
    }
    if (func_0200953c(data_020fdd40, 2) != 0) {
        released = 1;
    }
    if (func_0200953c(data_020fdd40, 1) != 0) {
        released = 1;
    }
    if (func_0200953c(data_020fdd40, 9) != 0) {
        released = 1;
    }
    if (func_0200953c(data_020fdd40, 4) != 0) {
        released = 1;
    }
    if (self->page != 0 && *self->page != 1 && released != 0) {
        func_0200a048(data_020fe160, 6, 8);
    }
    if (hit != 0 || released != 0 || self->pending != 0) {
        func_0208e34c(data_021077c0, self->choice->kind, self->id);
        func_0208dd4c(data_021077c0, self->choice->kind, self->id);
        ret = 2;
        if (self->fade != 0) {
            func_020502d8(data_020ffd7c, 0, 0, 5);
            func_020502d8(data_020ffd7c, 1, 0, 5);
        }
        if (self->choice->screen != 2) {
            func_0208a258(data_02102044, self->rows[0], self->choice->screen);
        } else {
            func_0208a258(data_02102044, self->rows[1], 0);
            func_0208a258(data_02102044, self->rows[0], 1);
        }
    }
    return ret;
}
