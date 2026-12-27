#include "m2c.h"
typedef struct {
    void *vt;
    s32 pad[0x12];
} File;
typedef struct {
    u8 pad[0x2C];
    void *buf;
} S;
extern s32 data_02169800[];
extern char data_02178218[];
extern void func_020b09e4(File *);
extern void func_020b09f4(File *, char *);
extern void func_020b0a6c(File *);
extern void func_020b0b10(File *, s32, void *);
extern void func_020b0b24(File *, s32, s32);
extern void *func_020b1de0(s32);
extern u8 *func_020b24f4(s32);
extern u8 *func_020b25d4(s32);
extern void func_020b255c(s32);
extern void func_0212d958(void *, void *, s32);
void func_020e440c(S *self, s32 idx, s32 a) {
    s32 r[2];
    File f;
    u8 *p;
    u8 *q;
    void *buf;
    s32 size;
    f.vt = data_02169800;
    func_020b09e4(&f);
    func_020b09f4(&f, data_02178218);
    func_020b0b24(&f, idx * 4, 0);
    func_020b0b10(&f, 8, r);
    func_020b0b24(&f, r[0], 0);
    p = func_020b24f4(a);
    q = func_020b25d4(a);
    func_020b0b10(&f, 0x20, p + 0x1E0);
    func_0212d958(p + 0x1E0, q + 0x1E0, 0x20);
    func_020b255c(a);
    size      = r[1] - r[0] - 0x20;
    self->buf = func_020b1de0(size);
    func_020b0b10(&f, size, self->buf);
    f.vt = data_02169800;
    func_020b0a6c(&f);
}
