#include "m2c.h"
extern void func_02010814(u32 *);
extern void func_ov123_020a1dc0(u32 *);
extern void func_ov123_020908d8(void *, u32, u32);
extern void func_ov123_020908d0(void *, u32);
extern void func_ov123_02090814(void *, s32);

void func_ov123_020904d4(void *obj) {
    u32 a[9];
    u32 b[5];
    u64 seed;
    u64 v;
    u32 i;
    func_02010814(a);
    for (i = 1; i < 8; i++) {
        a[i] = a[i] ^ a[i - 1];
    }
    seed = a[7];
    func_ov123_020a1dc0(b);
    if (b[4] != 0) {
        func_ov123_020908d8(obj, b[0], b[1]);
    } else {
        func_ov123_020908d8(obj, b[2], b[3]);
    }
    v = seed * 0x5D588B656C078965ULL + 0x269EC3;
    func_ov123_020908d0(obj, (u32) (v >> 32));
    func_ov123_02090814(obj, 1);
}
