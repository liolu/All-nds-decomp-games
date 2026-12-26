#include "m2c.h"
typedef struct {
    u8 b[0x48];
} F;
typedef struct {
    u32 off;
    u32 size;
} Hdr;
typedef struct {
    s32 pad;
    s32 idx;
    u32 size;
    void *data;
} O;
extern char data_ov004_020ca930[];
extern char data_ov004_020ca948[];
void func_02014788(F *);
void FS_OpenFile(F *, char *);
void FS_SeekFile(F *, s32, s32);
void func_020142b4(F *, void *, s32);
void func_020143f0(F *);
void *func_02031a94(u32);
s32 func_ov004_020c68f0(O *o, s32 idx) {
    Hdr h;
    F f1;
    F f2;
    u32 off;
    u32 size;
    void *buf;
    o->idx = idx;
    func_02014788(&f1);
    FS_OpenFile(&f1, data_ov004_020ca930);
    FS_SeekFile(&f1, idx * 8, 0);
    func_020142b4(&f1, &h, 8);
    func_020143f0(&f1);
    size = h.size;
    off  = h.off;
    buf  = func_02031a94(size);
    func_02014788(&f2);
    FS_OpenFile(&f2, data_ov004_020ca948);
    FS_SeekFile(&f2, off, 0);
    func_020142b4(&f2, buf, size);
    func_020143f0(&f2);
    o->data = buf;
    o->size = size;
    return 1;
}
