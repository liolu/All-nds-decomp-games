#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} F;
typedef struct {
    s32 a, b;
} P;
extern u8 data_0217f4ac[], data_02180fa0[], data_02197d9c[];
void func_020c8d54(F *);
void func_020c8d64(F *, void *);
void func_020fc54c(F *, s32, s32, P *);
void func_020fc528(F *, s32, s32, s32);
void func_020c8ddc(F *);
void func_0213937c(s32 self, s32 i, s32 dst) {
    P p;
    F f;
    f.vt = data_0217f4ac;
    func_020c8d54(&f);
    f.vt = data_02180fa0;
    func_020c8d64(&f, data_02197d9c);
    func_020fc54c(&f, i * 4 + 4, 8, &p);
    func_020fc528(&f, p.a, p.b - p.a, dst);
    f.vt = data_0217f4ac;
    func_020c8ddc(&f);
}
