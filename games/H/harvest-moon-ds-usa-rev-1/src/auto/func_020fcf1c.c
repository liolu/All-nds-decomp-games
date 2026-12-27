#include "m2c.h"
typedef struct {
    void *vt;
    s32 pad[0x12];
} File;
typedef struct {
    u8 pad[0x2C];
    void *buf;
} S;
extern s32 data_0217f4ac[];
extern char data_02197118[];
extern void func_020c8d54(File *);
extern void func_020c8d64(File *, char *);
extern void func_020c8ddc(File *);
extern void func_020c8e80(File *, s32, void *);
extern void func_020c8e94(File *, s32, s32);
extern void *func_020ca158(s32);
extern u8 *func_020ca86c(s32);
extern u8 *func_020ca94c(s32);
extern void func_020ca8d4(s32);
extern void func_02144478(void *, void *, s32);
void func_020fcf1c(S *self, s32 idx, s32 a) {
    s32 r[2];
    File f;
    u8 *p;
    u8 *q;
    void *buf;
    s32 size;
    f.vt = data_0217f4ac;
    func_020c8d54(&f);
    func_020c8d64(&f, data_02197118);
    func_020c8e94(&f, idx * 4, 0);
    func_020c8e80(&f, 8, r);
    func_020c8e94(&f, r[0], 0);
    p = func_020ca86c(a);
    q = func_020ca94c(a);
    func_020c8e80(&f, 0x20, p + 0x1E0);
    func_02144478(p + 0x1E0, q + 0x1E0, 0x20);
    func_020ca8d4(a);
    size      = r[1] - r[0] - 0x20;
    self->buf = func_020ca158(size);
    func_020c8e80(&f, size, self->buf);
    f.vt = data_0217f4ac;
    func_020c8ddc(&f);
}
