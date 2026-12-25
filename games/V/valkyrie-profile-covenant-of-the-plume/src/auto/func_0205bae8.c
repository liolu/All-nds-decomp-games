/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern s16 data_0208ee10[];
s32 func_02000e44(s32 numer, s32 denom);
void func_ov000_01ff83c0(void *a, void *b);

void func_0205bae8(void *arg0, void *arg1) {
    s32 sp0[3];
    s32 idx;
    s32 r;
    s16 *tab;
    s32 i2;
    s32 i3;
    s16 a;
    s16 b;

    if ((((u32) M2C_FIELD(arg0, u8 *, 0x2D8)) << 0x1E) >> 0x1F != 0) {
        func_02000e44(M2C_FIELD(arg0, s32 *, 0x2BC), M2C_FIELD(arg0, s32 *, 0x2C4));
        return;
    }
    sp0[0] = M2C_FIELD(arg1, s32 *, 0);
    sp0[1] = M2C_FIELD(arg1, s32 *, 4);
    sp0[2] = M2C_FIELD(arg1, s32 *, 8);
    func_ov000_01ff83c0(sp0, (u8 *) arg0 + 0x74);
    idx = M2C_FIELD(arg0, s32 *, 0x2B0) >> 5;
    i2  = idx * 2;
    i3  = i2 + 1;
    tab = data_0208ee10;
    a   = tab[i2];
    b   = tab[i3];
    r   = func_02000e44(a, b);
    func_02000e44(M2C_FIELD(arg0, s32 *, 0x2BC), (s32) ((((s64) r * (sp0[2] * 2)) + 0x800) >> 12));
}
