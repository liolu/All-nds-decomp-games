#include "m2c.h"
typedef struct {
    void *vt;
    s32 pad[0x12];
} File;
extern s32 data_0217fbdc[];
extern char data_0218fc74[];
extern void func_020c2ccc(File *);
extern void func_020c2c84(File *, char *);
extern void func_020c2be8(File *);
extern void func_020c2b54(File *, s32, void *);
extern void func_020c2b2c(File *, s32, s32);
extern void *func_020c4320(s32);
void *func_020f5ce4(s32 idx, void *hdr) {
    s32 r[2];
    File f;
    void *buf;
    s32 size;
    f.vt = data_0217fbdc;
    func_020c2ccc(&f);
    func_020c2c84(&f, data_0218fc74);
    func_020c2b2c(&f, idx * 4 + 4, 0);
    func_020c2b54(&f, 8, r);
    func_020c2b2c(&f, r[0], 0);
    func_020c2b54(&f, 0x60, hdr);
    size = r[1] - r[0] - 0x60;
    buf  = func_020c4320(size);
    func_020c2b54(&f, size, buf);
    f.vt = data_0217fbdc;
    func_020c2be8(&f);
    return buf;
}
