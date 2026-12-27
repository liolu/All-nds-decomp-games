#include "m2c.h"
typedef struct {
    void *vt;
    s32 pad[0x12];
} File;
extern s32 data_02174a7c[];
extern char data_0218bfe0[];
extern void func_020bde78(File *);
extern void func_020bde88(File *, char *);
extern void func_020bdf00(File *);
extern void func_020bdfa4(File *, s32, void *);
extern void func_020bdfb8(File *, s32, s32);
extern void *func_020bf27c(s32);
void *func_020f1c10(s32 idx, void *hdr) {
    s32 r[2];
    File f;
    void *buf;
    s32 size;
    f.vt = data_02174a7c;
    func_020bde78(&f);
    func_020bde88(&f, data_0218bfe0);
    func_020bdfb8(&f, idx * 4 + 4, 0);
    func_020bdfa4(&f, 8, r);
    func_020bdfb8(&f, r[0], 0);
    func_020bdfa4(&f, 0x60, hdr);
    size = r[1] - r[0] - 0x60;
    buf  = func_020bf27c(size);
    func_020bdfa4(&f, size, buf);
    f.vt = data_02174a7c;
    func_020bdf00(&f);
    return buf;
}
