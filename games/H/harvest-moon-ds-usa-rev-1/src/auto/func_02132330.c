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
extern u8 data_0217f4ac[];
void func_020c8d54(F *);
void func_020c8da0(F *, Q *);
void func_020c8e80(F *, s32, void *);
void func_020c8e94(F *, s32, s32);
void func_020c8ddc(F *);
void *func_020ca158(s32);
void func_021436e0(void *, s32);
void *func_02132330(Q q, P *p, ...) {
    F f;
    u16 size  = p->size;
    u32 off   = p->off;
    void *buf = func_020ca158(size);
    f.vt      = data_0217f4ac;
    func_020c8d54(&f);
    func_020c8da0(&f, &q);
    func_020c8e94(&f, off, 0);
    func_020c8e80(&f, size, buf);
    func_021436e0(buf, size);
    f.vt = data_0217f4ac;
    func_020c8ddc(&f);
    return buf;
}
