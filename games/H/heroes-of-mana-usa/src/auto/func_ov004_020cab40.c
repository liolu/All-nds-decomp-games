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
extern char data_ov004_020cf804[];
extern char data_ov004_020cf81c[];
void func_02013190(F *);
void func_02013470(F *, char *);
void func_0201361c(F *, s32, s32);
void func_0201360c(F *, void *, s32);
void func_020134b8(F *);
void *func_0202f470(u32);
s32 func_ov004_020cab40(O *o, s32 idx) {
    Hdr h;
    F f1;
    F f2;
    u32 off;
    u32 size;
    void *buf;
    o->idx = idx;
    func_02013190(&f1);
    func_02013470(&f1, data_ov004_020cf804);
    func_0201361c(&f1, idx * 8, 0);
    func_0201360c(&f1, &h, 8);
    func_020134b8(&f1);
    size = h.size;
    off  = h.off;
    buf  = func_0202f470(size);
    func_02013190(&f2);
    func_02013470(&f2, data_ov004_020cf81c);
    func_0201361c(&f2, off, 0);
    func_0201360c(&f2, buf, size);
    func_020134b8(&f2);
    o->data = buf;
    o->size = size;
    return 1;
}
