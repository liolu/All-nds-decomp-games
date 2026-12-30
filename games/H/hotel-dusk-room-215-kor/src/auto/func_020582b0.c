#include "m2c.h"

typedef struct {
    u8 unk_000[0x50E];
    s16 scroll;
    s16 unk_510;
    s16 items[7];
    s16 first;
    s16 last;
    u8 unk_524[6];
    s16 count;
    u8 unk_52C[2];
    s16 cursor;
    s16 lastCursor;
    u8 unk_532[6];
    s16 color;
} Obj;

void func_0209d454();
void func_02057e94(Obj *, s16);
void func_02057f28(Obj *, s16, s16);
void func_020580d0(Obj *);
void func_02058000(Obj *);

void func_020582b0(Obj *self) {
    s32 first;
    s32 last;
    s32 max;
    s32 count;
    s32 i;

    func_0209d454(&self->unk_000[0x14]);
    if (self->count == 0) {
        return;
    }
    first = self->scroll / 18;
    last  = (self->scroll + 0x79) / 18 - 1;
    max   = self->count - 1;
    if (first < 0) {
        first = 0;
    }
    if (first > max) {
        first = max;
    }
    if (last < 0) {
        last = 0;
    }
    if (last > max) {
        last = max;
    }
    i     = last - first;
    count = i + 1;
    if (first != self->first) {
        func_02057e94(self, -1);
        for (i = 0; i < count; i++) {
            func_02057f28(self, first + i, i);
        }
        self->lastCursor = self->cursor;
    } else if (last != self->last) {
        if (self->cursor != self->lastCursor) {
            func_020580d0(self);
        }
        if (last < self->last) {
            func_02057e94(self, self->last - self->first);
        } else {
            func_02057f28(self, first + i, i);
        }
        func_02058000(self);
    } else {
        if (self->cursor != self->lastCursor) {
            func_020580d0(self);
        }
        func_02058000(self);
    }
    self->first = first;
    self->last  = last;
}
