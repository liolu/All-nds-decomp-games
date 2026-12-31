/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_020571ec(void *a, void *b);
void func_0205eb00(void *a, void *b);
void func_02057d0c(void *a, s32 b);
extern M2C_UNK data_021c085c;

s32 func_02067e8c(void *arg0, void *arg1) {
    s32 r4;
    s32 *d;
    u16 r2;

    r4 = func_020571ec(arg0, arg1);
    func_0205eb00(arg0, (u8 *) arg1 + 0x170);
    d = (s32 *) &data_021c085c;
    if (d != 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = d[0];
        M2C_FIELD(arg0, s32 *, 0x48) = d[1];
        func_0205eb00(arg0, (u8 *) d + 0x10);
    }
    M2C_FIELD(arg0, u16 *, 0x764) = M2C_FIELD(arg1, u16 *, 0x16C);
    r2 = M2C_FIELD(arg1, u16 *, 0x16E);
    M2C_FIELD(arg0, u16 *, 0x766) = r2;
    if (((u32) (r2 << 0x10) >> 0x1F) != 0) {
        M2C_FIELD(arg0, s32 *, 0x610) = 0;
    }
    func_02057d0c(arg0, 1);
    return r4;
}
