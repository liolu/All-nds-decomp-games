#include "m2c.h"

typedef struct {
    u8 pad[0x197C];
    s16 scroll;
    s16 first;
    s16 lead;
    s16 pad_1982[2];
    s16 handle;
} Obj;

s32 func_020cc63c(char *);
s32 func_020c37e8(void *, s32, s32);
void func_020c38a4(void *, void *, s32);
s32 func_0208abf0(void *, u16, s32);
s32 func_0208aa88(void *, s32, s16, s32, char *);
s32 func_0208bb28(void *, char *, char *);
void func_ov020_02201d4c(Obj *, s32, s32, s32, s32, s32, s32);
extern u8 data_02101f88[];

void func_ov020_02201f80(Obj *self, s32 x, s32 y, char *text) {
    char buf[0x40];
    s32 len;
    s32 n;

    len = func_020cc63c(text);
    func_020c37e8(buf, 0, sizeof(buf));
    n = len - self->first;
    if (n < 0) {
        n = 0;
    }
    func_020c38a4(text + self->first, buf, n);
    if (self->handle != -1) {
        func_0208abf0(data_02101f88, self->handle, 0);
    }
    self->handle = func_0208aa88(data_02101f88, 0, self->scroll + (x + self->lead), y, buf);
    if (self->lead < 0) {
        char code[2];
        s16 width = func_0208bb28(data_02101f88, buf, code);

        self->scroll--;
        if (self->scroll <= -width) {
            if (buf[0] == ' ') {
                self->first++;
            } else if (buf[0] == '?') {
                self->first++;
            } else {
                self->first += 2;
            }
            self->scroll = 0;
        }
        if (self->first > len) {
            self->first = 0;
            self->lead  = 0x8A;
        }
    } else {
        self->lead--;
    }
    func_ov020_02201d4c(self, 0, 0, 0xF0 - y, x - 0x10, 0x100 - y, x);
    func_ov020_02201d4c(self, 0, 1, 0xF0 - y, x + 0x8A, 0x100 - y, x + 0xAB);
}
