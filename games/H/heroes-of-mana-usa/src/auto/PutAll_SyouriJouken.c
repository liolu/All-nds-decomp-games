/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern void MIi_CpuClear16(u16, void *, u32);
extern void SetSyouriHaibokuMesNo(s32, s32, u32 *);
extern void PutSyouriHaibokuBoard(s32, s32 *, s32);
typedef struct G {
    u8 pad0[0xd8];
    u32 f : 10;
    u32 q : 22;
    u8 pad1[0x14];
    u16 mes[2];
} G;
extern G *data_ov000_02051548;

void PutAll_SyouriJouken(void) {
    u32 buf;
    s32 vals[4];
    s32 n;
    s32 i;
    s32 sh;
    u32 v;
    MIi_CpuClear16(0, &buf, 4);
    SetSyouriHaibokuMesNo(0, data_ov000_02051548->f, &buf);
    MIi_CpuClear16(0, data_ov000_02051548->mes, 4);
    n = 0;
    for (i = 0, sh = 0; i < 4; i++, sh += 8) {
        v       = (buf >> sh) & 0xff;
        vals[i] = v;
        if (v != 0) {
            if (n < 2) {
                data_ov000_02051548->mes[n] = v;
            }
            n++;
        }
    }
    PutSyouriHaibokuBoard(0, vals, n);
}
