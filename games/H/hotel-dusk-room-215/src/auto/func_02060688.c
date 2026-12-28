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

s32 func_0200985c(void *, void *);
s32 func_020097f0(void *, void *);
s32 func_02009554(void *, s32);
s32 func_0200953c(void *, s32);
void func_0200a060(void *, s32, s32, s32);
void func_02060b6c(Notebook *);
void func_02060bc8(Notebook *);
void func_02061270(Notebook *);
void func_020612fc(Notebook *, s32);
extern u8 data_020fd85a[];
extern u8 data_020fd840[];
extern u8 data_020fdc60[];
extern u8 data_020f4f14[];
extern u8 data_020f4f24[];
extern u8 data_020f4f34[];
extern u8 data_020f4f44[];
extern u8 data_020f4f54[];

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

void func_02060688(Notebook *self) {
    s32 redraw = 0;
    s32 moved  = 0;
    s32 step;

    if (func_0200985c(data_020fd85a, data_020f4f24) != 0) {
        self->mode = 5;
        func_0200a060(data_020fdc60, 2, 8, 5);
        self->unk_30B0 = 10;
        return;
    }
    if (func_020097f0(data_020fd85a, data_020f4f14) != 0 || func_020097f0(data_020fd85a, data_020f4f54) != 0) {
        self->held++;
        if (self->held > 0x5A) {
            self->fast = 1;
        }
    } else {
        self->fast = 0;
        self->held = 0;
    }
    func_02061270(self);
    if (func_02009554(data_020fd840, 2) != 0 || func_0200953c(data_020fd840, 2) != 0 ||
        func_020097f0(data_020fd85a, data_020f4f44) != 0) {
        if (self->count > 2) {
            if (self->position < 0x10) {
                if (func_020097f0(data_020fd85a, data_020f4f14) != 0 || func_02009554(data_020fd840, 2) != 0 ||
                    func_0200953c(data_020fd840, 2) != 0) {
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
            func_020612fc(self, 0x31);
            if (self->fade == 0) {
                self->fade = 1;
            }
        }
    } else if (func_02009554(data_020fd840, 3) != 0 || func_0200953c(data_020fd840, 3) != 0 ||
               func_020097f0(data_020fd85a, data_020f4f34) != 0) {
        if (self->top >= 0) {
            if (self->position >= 0) {
                if (func_020097f0(data_020fd85a, data_020f4f54) != 0 || func_02009554(data_020fd840, 3) != 0 ||
                    func_0200953c(data_020fd840, 3) != 0) {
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
            func_020612fc(self, 0x30);
            if (self->fade == 0) {
                self->fade = 1;
            }
        }
    } else {
        self->fade = 0;
        func_020612fc(self, 0x30);
        func_020612fc(self, 0x31);
    }
    if (redraw != 0) {
        func_02060bc8(self);
    }
    if (moved != 0) {
        func_02060b6c(self);
    }
}
