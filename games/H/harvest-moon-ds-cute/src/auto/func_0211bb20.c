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
extern u8 data_02169800[];
void func_020b09e4(F *);
void func_020b0a30(F *, Q *);
void func_020b0b10(F *, s32, void *);
void func_020b0b24(F *, s32, s32);
void func_020b0a6c(F *);
void *func_020b1de0(s32);
void func_0212cb88(void *, s32);
void *func_0211bb20(Q q, P *p, ...) {
    F f;
    u16 size  = p->size;
    u32 off   = p->off;
    void *buf = func_020b1de0(size);
    f.vt      = data_02169800;
    func_020b09e4(&f);
    func_020b0a30(&f, &q);
    func_020b0b24(&f, off, 0);
    func_020b0b10(&f, size, buf);
    func_0212cb88(buf, size);
    f.vt = data_02169800;
    func_020b0a6c(&f);
    return buf;
}
