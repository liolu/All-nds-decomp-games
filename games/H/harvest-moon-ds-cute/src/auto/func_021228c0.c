#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} F;
typedef struct {
    s32 a, b;
} P;
extern u8 data_02169800[], data_0216abf4[], data_02178c54[];
void func_020b09e4(F *);
void func_020b09f4(F *, void *);
void func_020e3a3c(F *, s32, s32, P *);
void func_020e3a18(F *, s32, s32, s32);
void func_020b0a6c(F *);
void func_021228c0(s32 self, s32 i, s32 dst) {
    P p;
    F f;
    f.vt = data_02169800;
    func_020b09e4(&f);
    f.vt = data_0216abf4;
    func_020b09f4(&f, data_02178c54);
    func_020e3a3c(&f, i * 4 + 4, 8, &p);
    func_020e3a18(&f, p.a, p.b - p.a, dst);
    f.vt = data_02169800;
    func_020b0a6c(&f);
}
