#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} F;
typedef struct {
    s32 a, b;
} P;
extern u8 data_02174a7c[], data_021766a8[], data_0218cd10[];
void func_020bde78(F *);
void func_020bde88(F *, void *);
void func_020f15c4(F *, s32, s32, P *);
void func_020f15a0(F *, s32, s32, s32);
void func_020bdf00(F *);
void func_0212e914(s32 self, s32 i, s32 dst) {
    P p;
    F f;
    f.vt = data_02174a7c;
    func_020bde78(&f);
    f.vt = data_021766a8;
    func_020bde88(&f, data_0218cd10);
    func_020f15c4(&f, i * 4 + 4, 8, &p);
    func_020f15a0(&f, p.a, p.b - p.a, dst);
    f.vt = data_02174a7c;
    func_020bdf00(&f);
}
