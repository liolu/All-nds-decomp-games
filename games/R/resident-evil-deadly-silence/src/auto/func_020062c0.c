/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 m[4];
} M;
typedef struct {
    u16 p0[3];
    s16 a;
    u16 p8[3];
    s16 b;
    u16 p10[3];
    s16 c;
    u16 p18[3];
    s16 d;
} Affine;
extern Affine data_0213d234[];
extern const s16 data_02127bf4[];
void func_020fdc10(M *, s32, s32);
void func_020fdc1c(M *, s32, s32);
void func_020fdc28(M *, M *, M *);
void func_020062c0(s32 n, s32 sx, s32 sy, s32 ang) {
    M s;
    M r;
    Affine *o = &data_0213d234[n];
    s32 i;
    s32 j;
    func_020fdc10(&s, sx, sy);
    i = (ang >> 4) * 2;
    j = i + 1;
    func_020fdc1c(&r, data_02127bf4[i], data_02127bf4[j]);
    func_020fdc28(&s, &r, &s);
    o->a = s.m[0] >> 4;
    o->b = s.m[1] >> 4;
    o->c = s.m[2] >> 4;
    o->d = s.m[3] >> 4;
}
