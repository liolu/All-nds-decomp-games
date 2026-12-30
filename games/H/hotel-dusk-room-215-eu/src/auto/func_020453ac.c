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

s32 func_020522b4(void *);
s32 func_020098f0(void *, void *);
s32 func_02009884(void *, void *);
void func_02051fc8(void *, s32, s32);
void func_02051144(void *, s32, s32, s32, s32, s32, s32);
void func_0200a0f4(void *, s32, s32);
void func_0200b03c(void *, s32);
s32 func_0204e0b8(void *, s32);
s32 func_02098d00();
void func_0208facc(void *, s16, s32, s16, s32);
void func_0208fbc4(void *, s16, s32);
void func_0208f5c4(void *, s16, s32);
s32 func_020095d0(void *, s32);
s32 func_020095e8(void *, s32);
s32 func_020096d0(void *);
void func_02050b04(void *, s32, s32, s32);
void func_0208b6e8(void *, u16, u8);
extern s32 data_0210ac48[];
extern s32 data_02102d5c[];
extern Sides data_02102e5c;
extern Anim data_02103840[];
extern s32 data_020f6084[];
extern u16 data_02100d3a[];
extern s32 data_02100d0c[];
extern s32 data_02101140[];
extern s32 data_02107b98[];
extern s32 data_020f6074[];
extern s32 data_02105024[];
extern Pad data_02100d20;
extern Pad data_02100da8;
extern Config data_0210ab98;

static inline s32 IsDone(s16 side) {
    if (data_02102e5c.anims[side] == -1) {
        return 1;
    }
    return data_02103840[side].playing;
}

static inline s32 CanSkip(Obj *self) {
    s32 ok = 1;

    if (self->page != 0 && *self->page == -1) {
        ok = 0;
    }
    return ok;
}

s32 func_020453ac(Obj *self) {
    s32 ret = 0;
    s32 hit;
    s32 pressed;
    s32 released;
    s32 wait;

    if (func_020522b4(data_02102d5c) == 0) {
        return;
    }
    if (self->page != 0 && *self->page == -1 && func_020098f0(data_02100d3a, data_020f6084) != 0) {
        func_02051fc8(data_02102d5c, 0, 1);
        func_02051144(data_02102d5c, 0, 0, 0x10, 0, 3, 0xA);
        *self->page   = 1;
        self->pending = 1;
        func_0200a0f4(data_02101140, 0, 8);
        func_0200b03c(data_02100d0c, 0);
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
    if (func_0204e0b8(data_02102d5c, 0) != 0 || func_0204e0b8(data_02102d5c, 1) != 0) {
        return 0;
    }
    func_0208facc(data_0210ac48, self->choice->kind, self->id, func_02098d00(data_02107b98) ? -9 : 0xA9, 0xE7);
    hit     = 0;
    pressed = 0;
    if (func_020095d0(&data_02100d20, 0) != 0) {
        pressed = 1;
    }
    if (func_020095d0(&data_02100d20, 3) != 0) {
        pressed = 1;
    }
    if (func_020095d0(&data_02100d20, 2) != 0) {
        pressed = 1;
    }
    if (func_020095d0(&data_02100d20, 1) != 0) {
        pressed = 1;
    }
    if (func_020095d0(&data_02100d20, 9) != 0) {
        pressed = 1;
    }
    if (func_020095d0(&data_02100d20, 4) != 0) {
        pressed = 1;
    }
    if (func_020096d0(&data_02100d20) != 0 || data_02100da8.value != 0 ||
        (data_0210ab98.enabled != 0 && func_02009884(data_02100d3a, data_020f6074) != 0 && pressed != 0)) {
        if (CanSkip(self) != 0) {
            hit = 1;
        }
    }
    released = 0;
    if (func_020098f0(data_02100d3a, data_020f6074) != 0) {
        released = 1;
    }
    if (func_020095e8(&data_02100d20, 0) != 0) {
        released = 1;
    }
    if (func_020095e8(&data_02100d20, 3) != 0) {
        released = 1;
    }
    if (func_020095e8(&data_02100d20, 2) != 0) {
        released = 1;
    }
    if (func_020095e8(&data_02100d20, 1) != 0) {
        released = 1;
    }
    if (func_020095e8(&data_02100d20, 9) != 0) {
        released = 1;
    }
    if (func_020095e8(&data_02100d20, 4) != 0) {
        released = 1;
    }
    if (self->page != 0 && *self->page != 1 && released != 0) {
        func_0200a0f4(data_02101140, 6, 8);
    }
    if (hit != 0 || released != 0 || self->pending != 0) {
        func_0208fbc4(data_0210ac48, self->choice->kind, self->id);
        func_0208f5c4(data_0210ac48, self->choice->kind, self->id);
        ret = 2;
        if (self->fade != 0) {
            func_02050b04(data_02102d5c, 0, 0, 5);
            func_02050b04(data_02102d5c, 1, 0, 5);
        }
        if (self->choice->screen != 2) {
            func_0208b6e8(data_02105024, self->rows[0], self->choice->screen);
        } else {
            func_0208b6e8(data_02105024, self->rows[1], 0);
            func_0208b6e8(data_02105024, self->rows[0], 1);
        }
    }
    return ret;
}
