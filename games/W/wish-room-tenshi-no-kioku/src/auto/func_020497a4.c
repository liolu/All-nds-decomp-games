#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 right;
    s32 bottom;
} Rect;

typedef struct {
    s8 *data;
    s32 head;
    s32 tail;
    s32 size;
} Ring;

typedef struct {
    u8 unk_000[0x1E];
    s8 line[0x20];
    s8 text[12][0x20];
    u8 unk_1BE[0xA];
    s16 kind;
    u8 unk_1CA[6];
    s16 first;
    s16 count;
    s16 cursor;
    s16 slide;
    s16 phase;
    s16 shift;
    s16 start;
    u8 unk_1DE[0xC];
    s16 texts[18];
    s16 sprites[24];
    u16 icons[15];
    u8 fits;
    u8 unk_25D[0x27];
    Rect rects[28];
    Ring ring;
    u8 unk_454[4];
    void *table;
} Menu;

void func_02004f48(void *);
void *func_02004ed8(u32);
s16 func_0204beb4(void *, s16);
s8 *func_0204bea8(void *, s16);
u32 func_020d06f4(const s8 *);
void func_020d0504(s8 *, const s8 *, ...);
s8 *func_020d0710(s8 *, const s8 *);
s8 *func_020d09dc(s8 *, const char *);
void func_020ce15c(void *, s32, u32);
void func_0208a258(void *, u16, s32);
s16 func_0208a12c(void *, s32, s16, s16, s8 *);
void func_0208a600(void *, s32, u16, s16, s16);
void func_0208aaf0(void *, s32, s32);
void func_0208e3b8(void *, s16, s32, s16, s16, s16);
extern const s16 data_020e16f8[];
extern const char data_020f3978[];
extern s8 data_020f39d8[];
extern s8 data_020f39e0[];
extern s8 data_020f39e8[];
extern s32 data_02102044[];
extern s32 data_021077c0[];

static inline s32 GetIcon(Menu *self, s16 i) {
    s32 icon = data_020e16f8[self->icons[i]];

    if (func_0204beb4(self->table, i) == -1) {
        icon = 0x20;
    }
    return icon;
}

static inline void Ring_Reset(Ring *ring) {
    func_02004f48(ring->data);
    ring->data = 0;
    ring->size = 0;
}

static inline void Ring_Init(Ring *ring, s32 size) {
    ring->data = 0;
    ring->size = 0;
    ring->data = func_02004ed8(size);
    ring->size = size;
    ring->head = 0;
    ring->tail = 0;
}

static inline void Ring_Push(Ring *ring, s8 value) {
    if (ring->data != 0 && ring->tail != (ring->head + 1) % ring->size) {
        ring->data[ring->head] = value;
        ring->head             = (ring->head + 1) % ring->size;
    }
}

static inline s32 Ring_Pop(Ring *ring, s8 *out) {
    if (ring->data == 0) {
        return 0;
    }
    if (ring->tail == ring->head) {
        return 0;
    }
    *out       = ring->data[ring->tail];
    ring->tail = (ring->tail + 1) % ring->size;
    return 1;
}

static inline s16 GetLead(Menu *self) {
    s16 lead = 0;

    if (self->count > 5) {
        if (self->first > 0) {
            lead = self->slide == 1 ? 1 : 0;
        }
        if (self->first >= self->count - 5) {
            lead = 1;
        }
    }
    return lead;
}

void func_020497a4(Menu *self) {
    s32 i;
    s16 icon;
    s32 row;
    s32 length;

    icon = 0;
    if (self->count > 5) {
        if (self->first > 0) {
            icon = self->slide == 1 ? 1 : 0;
        }
        if (self->first >= self->count - 5) {
            icon = 1;
        }
    }
    row = icon + (self->cursor - self->first);
    if (row < 0) {
        return;
    }
    if (row > 11) {
        return;
    }
    length = func_020d06f4(func_0204bea8(self->table, self->cursor));
    if (self->kind == 0) {
        if (self->phase == 2 && length <= 0x12) {
            return;
        }
    } else if (self->kind == 4 || self->kind == 1 || self->kind == 2) {
        if (self->phase == 2 && length < 0x16) {
            return;
        }
    }
    if (self->kind == 0) {
        if (length <= 0x12) {
            self->fits = 1;
        }
    } else if (self->kind == 4 || self->kind == 1 || self->kind == 2) {
        if (length == 0x16) {
            self->fits = 1;
        }
    }
    switch (self->phase) {
        case 0: {
            s8 buf[0x40];
            s32 size = length;

            if (size < 0x18) {
                size = 0x18;
            }
            if (self->kind != 0 && self->kind != 1) {
                Ring_Reset(&self->ring);
                Ring_Init(&self->ring, size + 7);
                func_020d0504(buf, data_020f39d8, func_0204bea8(self->table, self->cursor));
                for (i = 0; i < length + 2; i++) {
                    Ring_Push(&self->ring, buf[i]);
                }
            } else if (self->kind != 1) {
                Ring_Reset(&self->ring);
                Ring_Init(&self->ring, size + 9);
                func_020d0504(buf, data_020f39e0, func_0204bea8(self->table, self->cursor));
                for (i = 0; i < length + 4; i++) {
                    Ring_Push(&self->ring, buf[i]);
                }
                if (length == 0x16) {
                    Ring_Push(&self->ring, 0x81);
                    Ring_Push(&self->ring, 0x40);
                }
            } else {
                Ring_Reset(&self->ring);
                Ring_Init(&self->ring, size + 5);
                func_020d0504(buf, data_020f39e8, func_0204bea8(self->table, self->cursor));
                for (i = 0; i < length; i++) {
                    Ring_Push(&self->ring, buf[i]);
                }
            }
            if (length < 0x18) {
                s32 total = (length == 0x14 ? 4 : 2) + 0x18;

                for (; i < total; i += 2) {
                    Ring_Push(&self->ring, 0x81);
                    Ring_Push(&self->ring, 0x40);
                }
            }
            if (self->kind != 0) {
                for (i = 0; i < 2; i++) {
                    Ring_Push(&self->ring, 0x81);
                    Ring_Push(&self->ring, 0x40);
                }
            } else {
                for (i = 0; i < 2; i++) {
                    Ring_Push(&self->ring, 0x81);
                    Ring_Push(&self->ring, 0x40);
                }
            }
            self->ring.head = -1;
            self->phase++;
            self->shift = 0;
            self->start = 0;
            break;
        }
        case 1: {
            s32 x;
            s32 count;
            s32 y;

            func_020ce15c(self->line, 0, 0x20);
            count = self->kind != 0 ? 0x18 : 0x1C;
            for (i = 0; i < count; i++) {
                if (!Ring_Pop(&self->ring, &self->line[i])) {
                    self->ring.tail = 0;
                }
                if (self->line[i] == 0) {
                    i--;
                }
            }
            func_020d0710(self->text[self->cursor], self->line);
            func_0208a258(data_02102044, self->texts[self->cursor], 0);
            func_0208aaf0(data_02102044, 0, 1);
            x = self->rects[self->cursor].x + 6;
            y = length < 0x16 ? 0x18 : 0x17;
            if (self->kind == 0) {
                s32 cursor;

                icon   = GetIcon(self, self->cursor);
                cursor = self->cursor;
                if (func_020d09dc(self->text[cursor], data_020f3978) != 0) {
                    s32 width = func_020d09dc(self->text[cursor], data_020f3978) - &self->text[cursor][1];

                    if (self->fits) {
                        func_0208e3b8(data_021077c0, icon, 0, self->sprites[cursor], 0x18, x - 0xC);
                    } else {
                        func_0208e3b8(data_021077c0, icon, 0, self->sprites[cursor], (0x18 - self->shift) + (width * 6 - 0xD),
                                      x - 0xC);
                    }
                } else {
                    func_0208e3b8(data_021077c0, icon, 0, self->sprites[cursor], 0xBF, 0);
                }
            }
            if (self->kind == 1) {
                y += 0x38;
            }
            if (self->kind == 0 && self->fits) {
                self->texts[self->cursor] = func_0208a12c(data_02102044, 0, y + 6, x, self->line);
            } else if ((self->kind == 4 || self->kind == 1 || self->kind == 2) && self->fits) {
                self->texts[self->cursor] = func_0208a12c(data_02102044, 0, y + 1, x, self->line);
            } else {
                self->texts[self->cursor] = func_0208a12c(data_02102044, 0, y, x, self->line);
            }
            func_0208aaf0(data_02102044, 0, 0);
            self->fits = 0;
            self->phase++;
            break;
        }
        case 2: {
            s32 x;

            x = self->rects[self->cursor].x + 6;
            self->shift++;
            self->shift %= 12;
            if (self->shift == 0) {
                self->ring.tail = 0;
                if (length < 0x18) {
                    length = 0x18;
                }
                if (self->kind != 0) {
                    length += 6;
                } else {
                    length += 8;
                }
                self->start += 2;
                self->start %= length;
                for (i = 0; i < self->start; i++) {
                    self->ring.tail = (self->ring.tail + 1) % self->ring.size;
                }
                self->phase = 1;
                return;
            }
            if (self->kind == 0) {
                s16 cursor;

                icon   = GetIcon(self, self->cursor);
                cursor = self->cursor;
                if (func_020d09dc(self->text[cursor], data_020f3978) != 0) {
                    s32 width = func_020d09dc(self->text[cursor], data_020f3978) - &self->text[cursor][1];

                    func_0208e3b8(data_021077c0, icon, 0, self->sprites[cursor], (0x18 - self->shift) + (width * 6 - 0xC),
                                  x - 0xC);
                } else {
                    func_0208e3b8(data_021077c0, icon, 0, self->sprites[cursor], 0xBF, 0);
                }
            }
            func_0208a600(data_02102044, 0, self->texts[self->cursor], 0x18 - self->shift, x);
            break;
        }
    }
}
