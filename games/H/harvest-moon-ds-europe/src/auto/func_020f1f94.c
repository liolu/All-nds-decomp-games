#include "m2c.h"
typedef struct {
    void *vt;
    s32 pad[0x12];
} File;
typedef struct {
    u8 pad[0x2C];
    void *buf;
} S;
extern s32 data_02174a7c[];
extern char data_0218bfbc[];
extern void func_020bde78(File *);
extern void func_020bde88(File *, char *);
extern void func_020bdf00(File *);
extern void func_020bdfa4(File *, s32, void *);
extern void func_020bdfb8(File *, s32, s32);
extern void *func_020bf27c(s32);
extern u8 *func_020bf990(s32);
extern u8 *func_020bfa70(s32);
extern void func_020bf9f8(s32);
extern void func_02139ea8(void *, void *, s32);
void func_020f1f94(S *self, s32 idx, s32 a) {
    s32 r[2];
    File f;
    u8 *p;
    u8 *q;
    void *buf;
    s32 size;
    f.vt = data_02174a7c;
    func_020bde78(&f);
    func_020bde88(&f, data_0218bfbc);
    func_020bdfb8(&f, idx * 4, 0);
    func_020bdfa4(&f, 8, r);
    func_020bdfb8(&f, r[0], 0);
    p = func_020bf990(a);
    q = func_020bfa70(a);
    func_020bdfa4(&f, 0x20, p + 0x1E0);
    func_02139ea8(p + 0x1E0, q + 0x1E0, 0x20);
    func_020bf9f8(a);
    size      = r[1] - r[0] - 0x20;
    self->buf = func_020bf27c(size);
    func_020bdfa4(&f, size, self->buf);
    f.vt = data_02174a7c;
    func_020bdf00(&f);
}
