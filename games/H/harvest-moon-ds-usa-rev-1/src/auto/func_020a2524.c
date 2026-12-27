/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 pad0[8];
    s32 c;
    u8 d;
    u8 e;
    u8 f;
    u8 g;
    s32 h;
    u8 pad1[0x18];
} E;
typedef struct {
    s32 *vt;
    s32 pad[0x12];
} L;
void func_020c8d54(L *);
void func_020c8d64(L *, s32 *);
void func_020c8ddc(L *);
void func_020c8e80(L *, s32, void *);
void func_020c8e94(L *, s32, s32);
extern s32 data_0217f4ac;
extern s32 data_02193b64;
E *func_020a2524(E *self) {
    L l;
    E *e;
    e = self;
    do {
        e->c = 0;
        e->d = 0;
        e->e = 0;
        e->f = 1;
        e->g = 0;
        e->h = 0;
        e++;
    } while (e < self + 0x7F);
    {
        s32 *name = &data_02193b64;
        l.vt      = &data_0217f4ac;
        func_020c8d54(&l);
        func_020c8d64(&l, name);
    }
    func_020c8e94(&l, 0x18B6A8, 0);
    func_020c8e80(&l, 0xBE, (u8 *) self + 0x15D8);
    l.vt = &data_0217f4ac;
    func_020c8ddc(&l);
    return self;
}
