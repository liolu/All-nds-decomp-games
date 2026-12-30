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
    u8 unk_000[0x3E];
    s8 text[14][0x20];
    s8 advance;
    u8 unk_1FF;
    s16 indent;
    u8 unk_202[0xA];
    s16 kind;
    u8 unk_20E[0xA];
    s16 cursor;
    u8 unk_21A[2];
    s16 phase;
    s16 shift;
    s16 start;
    u8 unk_222[0xC];
    s16 texts[18];
    s16 sprites[24];
    u16 icons[35];
    Rect rects[28];
    Ring ring;
    u8 unk_498[4];
    void *table;
} Menu;

void func_02004f38(void *);
void *func_02004ec8(u32);
s16 func_0204c240(void *, s16);
s8 *func_0204c234(void *, s16);
s32 func_0204bc70(Menu *, const s8 *, s32);
void func_0204bcf4(Menu *, s8 *, s8 *, s32, s32);
u32 func_020d085c(const s8 *);
void func_020d066c(s8 *, const s8 *, ...);
s8 *func_020d0b08(s8 *, s32);
void func_020ce2c4(void *, s32, u32);
void func_020d0878(s8 *, s8 *);
void func_0208abf0(void *, u16, s32);
s16 func_0208aa88(void *, s32, s16, s16, s8 *);
void func_0208af98(void *, s32, u16, s16, s16);
void func_0208b3d4(void *, s32, s32);
s32 func_0208bb28(void *, const s8 *, s16 *);
s32 func_0208fc84(void *, s16, s32, s16, s16, s16);
extern const s16 data_020e2068[];
extern s8 data_020f4128[];
extern s8 data_020f4134[];
extern s32 data_02101f88[];
extern s32 data_02107bac[];

static inline s32 IsWide(Menu *self) {
    if (self->kind == 0) {
        return func_0204bc70(self, func_0204c234(self->table, self->cursor), -1) > 0x70 ? 1 : 0;
    }
    return func_0204bc70(self, func_0204c234(self->table, self->cursor), -1) > 0x90 ? 1 : 0;
}

static inline void Ring_Reset(Ring *ring) {
    func_02004f38(ring->data);
    ring->data = 0;
    ring->size = 0;
}

static inline void Ring_Init(Ring *ring, s32 size) {
    ring->data = 0;
    ring->size = 0;
    ring->data = func_02004ec8(size);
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

void func_02049ab0(Menu *self) {
    s32 x;
    s32 x1;
    s32 x2;
    int id;
    int y1;
    s32 k;
    s32 id2;
    s32 i;
    s32 j;
    s32 y;
    s32 y2;
    s32 offset;
    s16 icon;
    s16 icon2;

    if (!IsWide(self)) {
        s8 label[0x80];

        if (self->cursor < 0) {
            return;
        }
        func_0208abf0(data_02101f88, self->texts[self->cursor], 0);
        func_0208b3d4(data_02101f88, 0, 1);
        x      = self->rects[self->cursor].x + 6;
        y      = self->rects[self->cursor].y + 8;
        offset = self->kind == 0 ? 0x10 : 0;
        func_020ce2c4(label, 0, 0x80);
        if (self->kind == 0) {
            func_0204bcf4(self, func_0204c234(self->table, self->cursor), label, 0x70, 1);
        } else {
            func_0204bcf4(self, func_0204c234(self->table, self->cursor), label, 0x90, 0);
        }
        self->texts[self->cursor] = func_0208aa88(data_02101f88, 0, y + offset, x, label);
        func_0208b3d4(data_02101f88, 0, 0);
        return;
    }
    switch (self->phase) {
        case 0: {
            s8 line[0x80];
            s32 count;

            func_020ce2c4(line, 0, 0x80);
            if (self->kind == 0) {
                s8 name[0x100];

                func_020ce2c4(name, 0, 0x100);
                func_0204bcf4(self, func_0204c234(self->table, self->cursor), name, 0x200, 1);
                func_020d066c(line, data_020f4128, name);
                count = func_020d085c(name);
                Ring_Reset(&self->ring);
                Ring_Init(&self->ring, count + 7);
                for (j = 0; j < count + 7; j++) {
                    Ring_Push(&self->ring, line[j]);
                }
            } else {
                count = func_020d085c(func_0204c234(self->table, self->cursor));
                Ring_Reset(&self->ring);
                Ring_Init(&self->ring, count + 5);
                func_020d066c(line, data_020f4134, func_0204c234(self->table, self->cursor));
                for (k = 0; k < count + 5; k++) {
                    Ring_Push(&self->ring, line[k]);
                }
            }
            self->ring.head = -1;
            self->shift     = 0;
            self->start     = 0;
            self->phase++;
            if (self->kind != 0) {
                return;
            }
            self->ring.tail = (s16) self->ring.size - 3;
            self->start     = func_020d085c(func_0204c234(self->table, self->cursor)) + 5;
            return;
        }
        case 1: {
            s8 line[0x80];
            s32 width;
            s32 leading;
            s16 count;
            s16 length;
            s16 n;

            func_020ce2c4(line, 0, 0x80);
            width        = 0;
            self->indent = 0;
            leading      = 1;
            length       = func_020d085c(func_0204c234(self->table, self->cursor));
            x = n = 0;
            for (n = 0; n < length + 5; n++) {
                count = 1;
                if (!Ring_Pop(&self->ring, &line[n])) {
                    self->ring.tail = 0;
                } else if (line[n] != 0) {
                    if (leading) {
                        if (line[n] == 0x20) {
                            self->indent++;
                        } else if (line[n] == 0x1F) {
                            self->indent += 2;
                        } else {
                            leading = 0;
                        }
                    }
                    if (x) {
                        if (line[n] & 0x80) {
                            width += 0xC;
                            x = 1;
                        } else {
                            width += func_0208bb28(data_02101f88, &line[n], &count);
                            x = 0;
                        }
                    } else {
                        x = 0;
                    }
                    if (!x && width >= 0x90) {
                        break;
                    }
                }
                if (line[n] == 0) {
                    n--;
                }
            }
            func_0208abf0(data_02101f88, self->texts[self->cursor], 0);
            func_0208b3d4(data_02101f88, 0, 1);
            x1 = self->rects[self->cursor].x + 6;
            y1 = self->rects[self->cursor].y + 8;
            if (self->kind == 0) {
                id2 = data_020e2068[self->icons[self->cursor]];
                if (func_0204c240(self->table, self->cursor) == -1) {
                    id2 = 0x20;
                }
                icon2 = (s16) id2;
                if (func_020d0b08(line, 0x1F) != 0) {
                    s32 end = func_020d0b08(line, 0x1F) - line;

                    if (end >= 0) {
                        s32 pos = func_0204bc70(self, line, end);

                        if (pos - 0xD < 0x90) {
                            func_0208fc84(data_02107bac, icon2, 0, self->sprites[self->cursor], pos + 0xB, x1 - 0xC);
                        } else {
                            func_0208fc84(data_02107bac, icon2, 0, self->sprites[self->cursor], 0xBF, 0);
                        }
                    } else {
                        func_0208fc84(data_02107bac, icon2, 0, self->sprites[self->cursor], end + 0x18, x1 - 0xC);
                    }
                } else {
                    func_0208fc84(data_02107bac, icon2, 0, self->sprites[self->cursor], 0xBF, 0);
                }
                y1 += 3;
            }
            self->texts[self->cursor] = func_0208aa88(data_02101f88, 0, y1, x1, line);
            func_0208b3d4(data_02101f88, 0, 0);
            func_020d0878(self->text[12], line);
            self->advance = func_0208bb28(data_02101f88, line, &count);
            self->phase++;
            return;
        }
        case 2:
            x2 = self->rects[self->cursor].x + 6;
            y2 = self->rects[self->cursor].y + 8;
            y2 += self->indent * 6;
            self->shift++;
            self->shift = self->shift % (self->advance + 1);
            if (self->shift == 0) {
                self->phase     = 1;
                self->ring.tail = 0;
                if (self->text[12][0] & 0x80) {
                    self->start += 2;
                } else {
                    self->start++;
                }
                if (self->kind == 0) {
                    self->start = self->start % (func_020d085c(func_0204c234(self->table, self->cursor)) + 7);
                } else {
                    self->start = self->start % (func_020d085c(func_0204c234(self->table, self->cursor)) + 4);
                }
                for (i = 0; i < self->start; i++) {
                    self->ring.tail = (self->ring.tail + 1) % self->ring.size;
                }
                func_02049ab0(self);
                return;
            }
            if (self->kind == 0) {
                id = data_020e2068[self->icons[self->cursor]];
                if (func_0204c240(self->table, self->cursor) == -1) {
                    id = 0x20;
                }
                icon = id;
                if (func_020d0b08(self->text[12], 0x1F) != 0) {
                    s32 length = func_020d0b08(self->text[12], 0x1F) - self->text[12];

                    if (length >= 0) {
                        s32 pos = func_0204bc70(self, self->text[12], length) - 0xC;

                        if (pos < 0x90) {
                            func_0208fc84(data_02107bac, icon, 0, self->sprites[self->cursor], (0x18 - self->shift) + pos,
                                          x2 - 0xC);
                        } else {
                            func_0208fc84(data_02107bac, icon, 0, self->sprites[self->cursor], 0xBF, 0);
                        }
                    } else {
                        func_0208fc84(data_02107bac, icon, 0, self->sprites[self->cursor], 0xBF, 0);
                    }
                } else {
                    func_0208fc84(data_02107bac, icon, 0, self->sprites[self->cursor], 0xBF, 0);
                }
                y2 += 4;
            }
            func_0208af98(data_02101f88, 0, self->texts[self->cursor], y2 - self->shift, x2);
            break;
    }
}
