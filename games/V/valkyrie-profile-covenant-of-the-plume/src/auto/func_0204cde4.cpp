/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec {
    s32 x, y, z;
};
struct Mtx44 {
    s32 m[4][4];
};
extern "C" {
extern const s16 data_0208ee10[];
void func_02001168(const Vec *in, Vec *out);
void func_02001084(const Vec *a, const Vec *b, Vec *out);
void func_ov000_01ff8890(Mtx44 *a, Mtx44 *b);
void func_0204cde4(Mtx44 *out, Vec *pos, Vec *dir, Vec *up, s32 roll);
}
static inline s32 SinIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2];
}
static inline s32 CosIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2 + 1];
}
static inline void Identity(Mtx44 *p) {
    s32 *m = (s32 *) p;
    m[0]   = 0x1000;
    m[1]   = 0;
    m[2]   = 0;
    m[3]   = 0;
    m[4]   = 0;
    m[5]   = 0x1000;
    m[6]   = 0;
    m[7]   = 0;
    m[8]   = 0;
    m[9]   = 0;
    m[10]  = 0x1000;
    m[11]  = 0;
    m[12]  = 0;
    m[13]  = 0;
    m[14]  = 0;
    m[15]  = 0x1000;
}
static inline void Identity2(Mtx44 *p) {
    s32 *m = (s32 *) p;
    m[0]   = 0x1000;
    m[5]   = 0x1000;
    m[10]  = 0x1000;
    m[15]  = 0x1000;
    m[1]   = 0;
    m[2]   = 0;
    m[3]   = 0;
    m[4]   = 0;
    m[6]   = 0;
    m[7]   = 0;
    m[8]   = 0;
    m[9]   = 0;
    m[11]  = 0;
    m[12]  = 0;
    m[13]  = 0;
    m[14]  = 0;
}
static inline void Copy(Mtx44 *dst, const Mtx44 *src) {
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
    d[12]        = s[12];
    d[13]        = s[13];
    d[14]        = s[14];
    d[15]        = s[15];
}

void func_0204cde4(Mtx44 *out, Vec *pos, Vec *dir, Vec *up, s32 roll) {
    Mtx44 view;
    Vec x;
    Vec y;
    Vec z;
    Mtx44 rot;

    Identity(&view);
    if (dir->x == 0 && dir->y == 0 && dir->z == 0) {
        Identity(out);
        return;
    }
    z.x = dir->x;
    z.y = dir->y;
    z.z = dir->z;
    func_02001168(&z, &z);
    func_02001084(up, dir, &x);
    func_02001168(&x, &x);
    func_02001084(&z, &x, &y);
    func_02001168(&y, &y);
    view.m[0][0] = x.x;
    view.m[1][0] = x.y;
    view.m[2][0] = x.z;
    view.m[0][1] = y.x;
    view.m[1][1] = y.y;
    view.m[2][1] = y.z;
    view.m[0][2] = z.x;
    view.m[1][2] = z.y;
    view.m[2][2] = z.z;
    s32 s        = SinIdx((u16) roll);
    s32 c        = CosIdx((u16) roll);
    Identity2(&rot);
    rot.m[0][0] = c;
    rot.m[0][1] = s;
    rot.m[1][0] = -s;
    rot.m[1][1] = c;
    Copy(out, &view);
    func_ov000_01ff8890(out, &rot);
    out->m[0][3] = pos->x;
    out->m[1][3] = pos->y;
    out->m[2][3] = pos->z;
    out->m[3][3] = 0x1000;
}
