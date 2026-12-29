/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 m[9];
} Mtx33;

extern const Mtx33 data_0212c820;
extern Mtx33 data_027e0148;
extern Mtx33 data_021372dc;
void func_020fddd4(const Mtx33 *a, const Mtx33 *b, Mtx33 *ab);
s32 func_01ff8000(s32 angle);
s32 func_01ff8010(s32 angle);

static inline void RotY(u16 angle, Mtx33 *out) {
    s32 c   = func_01ff8010(angle);
    s32 s   = func_01ff8000(angle);
    Mtx33 m = data_0212c820;

    m.m[0] = c;
    m.m[8] = c;
    m.m[2] = s;
    m.m[6] = -s;
    *out   = m;
}

/* Rotates a packed 3x3 matrix around Y. */
void func_01ff84ac(s32 angle, s16 *m) {
    RotY(angle << 4, &data_027e0148);
    data_021372dc.m[0] = m[0];
    data_021372dc.m[1] = m[1];
    data_021372dc.m[2] = m[2];
    data_021372dc.m[3] = m[3];
    data_021372dc.m[4] = m[4];
    data_021372dc.m[5] = m[5];
    data_021372dc.m[6] = m[6];
    data_021372dc.m[7] = m[7];
    data_021372dc.m[8] = m[8];
    func_020fddd4(&data_021372dc, &data_027e0148, &data_027e0148);
    m[0] = data_027e0148.m[0];
    m[1] = data_027e0148.m[1];
    m[2] = data_027e0148.m[2];
    m[3] = data_027e0148.m[3];
    m[4] = data_027e0148.m[4];
    m[5] = data_027e0148.m[5];
    m[6] = data_027e0148.m[6];
    m[7] = data_027e0148.m[7];
    m[8] = data_027e0148.m[8];
}
