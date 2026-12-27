#include "m2c.h"
typedef struct {
    void *vt;
    s32 pad[0x12];
} File;
extern s32 data_0217f4ac[];
extern char data_0219713c[];
extern void func_020c8d54(File *);
extern void func_020c8d64(File *, char *);
extern void func_020c8ddc(File *);
extern void func_020c8e80(File *, s32, void *);
extern void func_020c8e94(File *, s32, s32);
extern void *func_020ca158(s32);
void *func_020fcb98(s32 idx, void *hdr) {
    s32 r[2];
    File f;
    void *buf;
    s32 size;
    f.vt = data_0217f4ac;
    func_020c8d54(&f);
    func_020c8d64(&f, data_0219713c);
    func_020c8e94(&f, idx * 4 + 4, 0);
    func_020c8e80(&f, 8, r);
    func_020c8e94(&f, r[0], 0);
    func_020c8e80(&f, 0x60, hdr);
    size = r[1] - r[0] - 0x60;
    buf  = func_020ca158(size);
    func_020c8e80(&f, size, buf);
    f.vt = data_0217f4ac;
    func_020c8ddc(&f);
    return buf;
}
