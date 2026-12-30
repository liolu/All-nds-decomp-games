#include "m2c.h"

typedef struct Entry {
    u16 id;
    s8 color;
    s8 unk_3;
    s16 kind;
} Entry;

typedef struct Notebook {
    u8 pad_0[0x10];
    s32 mode;
    u8 pad_14[8];
    s32 held;
    u8 fast;
    u8 pad_21[5];
    s16 slot;
    Entry entries[0x800];
    s32 count;
    u8 pad_302C[0x66];
    u16 alpha;
    u16 fade;
    u8 pad_3096[2];
    u32 font;
    s16 top;
    s16 scroll;
    s32 position;
    char **names;
    char **texts;
    char **extra;
    s16 unk_30B0;
} Notebook;

s32 func_020098f0(void *, void *);
s32 func_02009884(void *, void *);
s32 func_020095e8(void *, s32);
s32 func_020095d0(void *, s32);
void func_0200a0f4(void *, s32, s32, s32);
void func_02061914(Notebook *);
void func_02061970(Notebook *);
void func_02061ff8(Notebook *);
void func_02062084(Notebook *, s32);
void func_020621d8(Notebook *, s32);
extern u8 data_02100d3a[];
extern u8 data_02100d20[];
extern u8 data_02101140[];
extern u8 data_020f7650[];
extern u8 data_020f7660[];
extern u8 data_020f7670[];
extern u8 data_020f7680[];
extern u8 data_020f7690[];

static inline s32 CanScrollDown(Notebook *self) {
    s32 result = 1;

    if (self->top == (s16) (self->count - 3) && self->scroll == 2) {
        result = 0;
    }
    return result;
}

static inline s32 CanScrollUp(Notebook *self) {
    s32 result = 1;

    if (self->top == 0 && self->scroll <= 0) {
        result = 0;
    }
    return result;
}

void func_02061410(Notebook *self) {
    s32 redraw = 0;
    s32 moved  = 0;
    s32 step;

    if (func_020098f0(data_02100d3a, data_020f7660) != 0) {
        self->mode = 5;
        func_0200a0f4(data_02101140, 2, 8, 5);
        self->unk_30B0 = 10;
        return;
    }
    if (func_02009884(data_02100d3a, data_020f7650) != 0 || func_02009884(data_02100d3a, data_020f7690) != 0) {
        self->held++;
        if (self->held > 0x5A) {
            self->fast = 1;
        }
    } else {
        self->fast = 0;
        self->held = 0;
    }
    func_02061ff8(self);
    if (func_020095e8(data_02100d20, 2) != 0 || func_020095d0(data_02100d20, 2) != 0 ||
        func_02009884(data_02100d3a, data_020f7680) != 0) {
        if (self->count > 2) {
            if (self->position < 0x10) {
                if (func_02009884(data_02100d3a, data_020f7650) != 0 || func_020095e8(data_02100d20, 2) != 0 ||
                    func_020095d0(data_02100d20, 2) != 0) {
                    step = 4;
                } else {
                    step = 2;
                }
                if (self->fast != 0) {
                    step = 8;
                }
                self->position += step;
                moved = 1;
            }
            if (self->position >= 0x10 && CanScrollDown(self) != 0) {
                self->scroll++;
                self->position = 0;
                redraw         = 1;
                moved          = 1;
            }
            if (self->scroll > 4) {
                self->scroll = 0;
                self->top++;
                redraw = 1;
                moved  = 1;
            }
        }
        if (self->count >= 3) {
            func_02062084(self, 0x31);
            func_020621d8(self, 0x30);
            if (self->fade == 0) {
                self->fade = 1;
            }
        }
    } else if (func_020095e8(data_02100d20, 3) != 0 || func_020095d0(data_02100d20, 3) != 0 ||
               func_02009884(data_02100d3a, data_020f7670) != 0) {
        if (self->top >= 0) {
            if (self->position >= 0) {
                if (func_02009884(data_02100d3a, data_020f7690) != 0 || func_020095e8(data_02100d20, 3) != 0 ||
                    func_020095d0(data_02100d20, 3) != 0) {
                    step = 4;
                } else {
                    step = 2;
                }
                if (self->fast != 0) {
                    step = 8;
                }
                self->position -= step;
                moved = 1;
            }
            if (self->position < 0) {
                if (CanScrollUp(self) != 0) {
                    self->scroll--;
                    self->position = 15;
                    redraw         = 1;
                    moved          = 1;
                } else {
                    self->position = 0;
                }
            }
            if (self->scroll < 0 && self->top > 0) {
                self->scroll = 4;
                self->top--;
                redraw = 1;
                moved  = 1;
            }
        }
        if (self->count >= 3) {
            func_02062084(self, 0x30);
            func_020621d8(self, 0x31);
            if (self->fade == 0) {
                self->fade = 1;
            }
        }
    } else {
        self->fade  = 0;
        self->alpha = 127;
        func_02062084(self, 0x30);
        func_02062084(self, 0x31);
    }
    if (redraw != 0) {
        func_02061970(self);
    }
    if (moved != 0) {
        func_02061914(self);
    }
}
