#include "m2c.h"
typedef struct {
    void *vt;
    s32 pad[0x12];
} File;
extern s32 data_02169800[];
extern char data_0217823c[];
extern void func_020b09e4(File *);
extern void func_020b09f4(File *, char *);
extern void func_020b0a6c(File *);
extern void func_020b0b10(File *, s32, void *);
extern void func_020b0b24(File *, s32, s32);
extern void *func_020b1de0(s32);
void *func_020e4088(s32 idx, void *hdr) {
    s32 r[2];
    File f;
    void *buf;
    s32 size;
    f.vt = data_02169800;
    func_020b09e4(&f);
    func_020b09f4(&f, data_0217823c);
    func_020b0b24(&f, idx * 4 + 4, 0);
    func_020b0b10(&f, 8, r);
    func_020b0b24(&f, r[0], 0);
    func_020b0b10(&f, 0x60, hdr);
    size = r[1] - r[0] - 0x60;
    buf  = func_020b1de0(size);
    func_020b0b10(&f, size, buf);
    f.vt = data_02169800;
    func_020b0a6c(&f);
    return buf;
}
