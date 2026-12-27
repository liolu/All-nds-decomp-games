#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
typedef struct {
    s32 a;
    s32 b;
} Q;
typedef struct {
    u32 off;
    u16 size;
} P;
extern u8 data_02174a7c[];
void func_020bde78(F *);
void func_020bdec4(F *, Q *);
void func_020bdfa4(F *, s32, void *);
void func_020bdfb8(F *, s32, s32);
void func_020bdf00(F *);
void *func_020bf27c(s32);
void func_02139098(void *, s32);
void *func_02127350(Q q, P *p, ...) {
    F f;
    u16 size  = p->size;
    u32 off   = p->off;
    void *buf = func_020bf27c(size);
    f.vt      = data_02174a7c;
    func_020bde78(&f);
    func_020bdec4(&f, &q);
    func_020bdfb8(&f, off, 0);
    func_020bdfa4(&f, size, buf);
    func_02139098(buf, size);
    f.vt = data_02174a7c;
    func_020bdf00(&f);
    return buf;
}
