/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx44;
typedef struct {
    u8 unk_00[0x74];
    Mtx44 unk_74;
    u8 unk_B4[0x48];
    Mtx44 unk_FC;
    u8 unk_13C[0x40];
    Mtx44 unk_17C;
    u8 unk_1BC[0x100];
    s32 unk_2BC;
    s32 unk_2C0;
    u8 unk_2C4[0x14];
    u8 unk_2D8;
} Self;

void func_ov000_01ff8890(Mtx44 *m, Mtx44 *a);
void func_ov000_01ff89dc(Mtx44 *m, Mtx44 *a);

static inline void Identity(Mtx44 *dst) {
    s32 *d = (s32 *) dst;
    d[0]   = 0x1000;
    d[1]   = 0;
    d[2]   = 0;
    d[3]   = 0;
    d[4]   = 0;
    d[5]   = 0x1000;
    d[6]   = 0;
    d[7]   = 0;
    d[8]   = 0;
    d[9]   = 0;
    d[10]  = 0x1000;
    d[11]  = 0;
    d[12]  = 0;
    d[13]  = 0;
    d[14]  = 0;
    d[15]  = 0x1000;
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

void func_0205b944(Self *self) {
    Mtx44 m;

    Identity(&m);
    m.m[0][0] = self->unk_2BC;
    m.m[0][3] = self->unk_2BC;
    m.m[1][1] = -self->unk_2C0;
    m.m[1][3] = self->unk_2C0;
    m.m[2][3] = 0x1000;
    m.m[3][3] = 0x2000;
    func_ov000_01ff8890(&m, &self->unk_FC);
    func_ov000_01ff89dc(&m, &self->unk_74);
    Copy(&self->unk_17C, &m);
    self->unk_2D8 |= 0x20;
}
