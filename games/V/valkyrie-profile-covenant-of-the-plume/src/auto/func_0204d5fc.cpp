/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec {
    s32 x, y, z;
};
struct Mtx34 {
    s32 m[3][4];
};
struct Inv {
    s32 a, b, c, d, e, f;
};
extern "C" {
void func_02000f4c(s32 x);
s32 func_02000f14(void);
void func_0204d5fc(const Mtx34 *src, Mtx34 *out, s32 det, const s32 *p, const Vec *n);
}
static inline void Copy(Mtx34 *dst, const Mtx34 *src) {
    const s32 *s = (const s32 *) src;
    s32 *d       = (s32 *) dst;
    d[0]         = s[0];
    d[1]         = s[1];
    d[2]         = s[2];
    d[3]         = s[3];
    d[4]         = s[4];
    d[5]         = s[5];
    d[6]         = s[6];
    d[7]         = s[7];
    d[8]         = s[8];
    d[9]         = s[9];
    d[10]        = s[10];
    d[11]        = s[11];
}

void func_0204d5fc(const Mtx34 *src, Mtx34 *out, s32 det, const s32 *p, const Vec *n) {
    Mtx34 m;
    s32 a = p[0];
    s32 b = p[1];
    s32 c = p[2];
    s32 d = p[3];
    s32 e = p[4];
    s32 f = p[5];
    s32 x = n->x;
    s32 y = n->y;
    s32 z = n->z;
    s32 inv;
    int i, j;

    func_02000f4c(det);
    m.m[0][0] = (s32) (((s64) src->m[1][1] * z - (s64) src->m[1][2] * y + 0x800) >> 12);
    m.m[1][0] = (s32) (((s64) src->m[1][2] * x - (s64) src->m[1][0] * z + 0x800) >> 12);
    m.m[2][0] = (s32) (((s64) src->m[1][0] * y - (s64) src->m[1][1] * x + 0x800) >> 12);
    m.m[0][1] = (s32) (((s64) src->m[0][2] * y - (s64) src->m[0][1] * z + 0x800) >> 12);
    m.m[1][1] = (s32) (((s64) src->m[0][0] * z - (s64) src->m[0][2] * x + 0x800) >> 12);
    m.m[2][1] = (s32) (((s64) src->m[0][1] * x - (s64) src->m[0][0] * y + 0x800) >> 12);
    m.m[0][2] = d;
    m.m[1][2] = -b;
    m.m[2][2] = a;
    m.m[0][3] = (s32) (((s64) src->m[2][2] * e - (s64) src->m[2][1] * f - (s64) src->m[2][3] * d + 0x800) >> 12);
    m.m[1][3] = (s32) (((s64) src->m[2][0] * f - (s64) src->m[2][2] * c + (s64) src->m[2][3] * b + 0x800) >> 12);
    m.m[2][3] = (s32) (((s64) src->m[2][1] * c - (s64) src->m[2][0] * e - (s64) src->m[2][3] * a + 0x800) >> 12);
    inv       = func_02000f14();
    s32 *q    = m.m[0];
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            q[j] = (s32) (((s64) inv * q[j] + 0x800) >> 12);
        }
        q += 4;
    }
    Copy(out, &m);
}
