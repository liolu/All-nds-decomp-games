#include "m2c.h"
typedef struct {
    void *vt;
    s32 pad[0x12];
} File;
extern s32 data_02189a24[];
extern char data_02197aac[];
extern void func_020c7640(File *);
extern void func_020c75f8(File *, char *);
extern void func_020c755c(File *);
extern void func_020c74c8(File *, s32, void *);
extern void func_020c74a0(File *, s32, s32);
extern void *func_020c8ca4(s32);
void *func_020fa354(s32 idx, void *hdr) {
    s32 r[2];
    File f;
    void *buf;
    s32 size;
    f.vt = data_02189a24;
    func_020c7640(&f);
    func_020c75f8(&f, data_02197aac);
    func_020c74a0(&f, idx * 4 + 4, 0);
    func_020c74c8(&f, 8, r);
    func_020c74a0(&f, r[0], 0);
    func_020c74c8(&f, 0x60, hdr);
    size = r[1] - r[0] - 0x60;
    buf  = func_020c8ca4(size);
    func_020c74c8(&f, size, buf);
    f.vt = data_02189a24;
    func_020c755c(&f);
    return buf;
}
