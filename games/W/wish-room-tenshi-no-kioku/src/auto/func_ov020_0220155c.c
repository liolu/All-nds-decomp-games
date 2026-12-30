#include "m2c.h"

typedef struct {
    u8 pad[0x197C];
    s16 scroll;
    s16 first;
    s16 lead;
    s16 pad_1982[2];
    s16 handle;
} Obj;

s32 func_020cd920(char *);
s32 func_020c3c9c(void *, s32, s32);
void func_020c3d30(void *, void *, s32);
s32 func_0208a258(void *, u16, s32);
s32 func_0208a12c(void *, s32, s16, s32, char *);
void func_ov020_02201328(Obj *, s32, s32, s32, s32, s32, s32);
extern u8 data_02102044[];

void func_ov020_0220155c(Obj *self, s32 x, s32 y, char *text) {
    char buf[0x40];
    s32 len;
    s32 n;

    len = func_020cd920(text);
    func_020c3c9c(buf, 0, sizeof(buf));
    n = len - self->first;
    if (n > 0x18) {
        n = 0x18;
    }
    func_020c3d30(text + self->first, buf, n);
    if (self->lead != 0) {
        buf[0x1A - self->lead * 2] = 0;
    }
    if (self->handle != -1) {
        func_0208a258(data_02102044, self->handle, 0);
    }
    self->handle = func_0208a12c(data_02102044, 0, x + self->scroll + self->lead * 12, y, buf);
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
    func_ov020_02201328(self, 0, 0, 0xF0 - y, x - 0x10, 0x100 - y, x);
    func_ov020_02201328(self, 0, 1, 0xF0 - y, x + 0x8A, 0x100 - y, x + 0xAA);
}
