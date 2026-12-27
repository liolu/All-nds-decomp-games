#include "m2c.h"
typedef struct {
    void *vt;
    s32 pad[0x12];
} File;
extern s32 data_0217dfdc[];
extern char data_0218e074[];
extern void func_020c19cc(File *);
extern void func_020c1984(File *, char *);
extern void func_020c18e8(File *);
extern void func_020c1854(File *, s32, void *);
extern void func_020c182c(File *, s32, s32);
extern void *func_020c3020(s32);
void *func_020f43fc(s32 idx, void *hdr) {
    s32 r[2];
    File f;
    void *buf;
    s32 size;
    f.vt = data_0217dfdc;
    func_020c19cc(&f);
    func_020c1984(&f, data_0218e074);
    func_020c182c(&f, idx * 4 + 4, 0);
    func_020c1854(&f, 8, r);
    func_020c182c(&f, r[0], 0);
    func_020c1854(&f, 0x60, hdr);
    size = r[1] - r[0] - 0x60;
    buf  = func_020c3020(size);
    func_020c1854(&f, size, buf);
    f.vt = data_0217dfdc;
    func_020c18e8(&f);
    return buf;
}
