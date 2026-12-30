#include "m2c.h"

typedef struct {
    u8 pad[0x197C];
    s16 scroll;
    s16 first;
    s16 lead;
    s16 pad_1982[2];
    s16 handle;
} Obj;

s32 func_020cf7dc(char *);
s32 func_020c5b58(void *, s32, s32);
void func_020c5bec(void *, void *, s32);
s32 func_0208b6e8(void *, u16, s32);
s32 func_0208c870(void *, char);
s32 func_0208b57c(void *, s32, s16, s32, char *);
void func_ov020_022048bc(Obj *, s32, s32, s32, s32, s32, s32);
extern u8 data_02105024[];

void func_ov020_02204af0(Obj *self, s32 x, s32 y, char *text) {
    char buf[0x40];
    s32 len;
    s16 width;
    s32 n;
    s16 i;

    len = func_020cf7dc(text);
    func_020c5b58(buf, 0, sizeof(buf));
    n = len - self->first;
    if (n > 0x18) {
        n = 0x18;
    }
    func_020c5bec(text + self->first, buf, n);
    if (self->lead != 0) {
        buf[0x1A - self->lead * 2] = 0;
    }
    if (self->handle != -1) {
        func_0208b6e8(data_02105024, self->handle, 0);
    }
    width = 0;
    for (i = 0; i < self->first; i++) {
        width += func_0208c870(data_02105024, text[i]);
    }
    n            = width - self->first / 2 * 12;
    self->handle = func_0208b57c(data_02105024, 0, x + self->scroll + self->lead * 12 + (s16) n, y, buf);
    self->scroll--;
    if (self->scroll <= -12) {
        self->scroll = 0;
        if (self->lead == 0) {
            self->first += 2;
        } else if (self->lead > 0) {
            self->lead--;
        }
        if (self->first > len) {
            self->first = 0;
            self->lead  = 12;
        }
    }
    func_ov020_022048bc(self, 0, 0, 0xF0 - y, x - 0x10, 0x100 - y, x);
    func_ov020_022048bc(self, 0, 1, 0xF0 - y, x + 0x8A, 0x100 - y, x + 0xAA);
}
