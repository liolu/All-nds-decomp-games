/* compiler: 1.2/sp3 */
#include "m2c.h"
u8 *func_ov123_020990d8(void);
s32 func_ov123_0209d8b0(s32, s32, s32, s32, s32 *, s32);
s32 func_ov123_0209c218(s32);
s32 func_ov123_0209a1d4(s32, s32);
s32 func_ov123_02096a10(s32);
s32 func_ov123_0209abd0(s32 mask) {
    s32 arrB[32];
    s32 arrA[32];
    s32 cntB;
    s32 cntA;
    s32 i;
    s32 k;
    u8 *p;
    cntB = 0;
    cntA = 0;
    i    = 1;
    for (; i <= func_ov123_020990d8()[0xd]; i++) {
        p = func_ov123_020990d8();
        if ((mask & (1 << p[i + 0x2d0])) != 0) {
            arrA[cntA] = ((s32 *) (func_ov123_020990d8() + 0xf4))[i];
            cntA++;
        } else {
            arrB[cntB] = ((s32 *) (func_ov123_020990d8() + 0xf4))[i];
            cntB++;
        }
    }
    for (k = 0; k < cntA; k++) {
        if (func_ov123_0209c218(func_ov123_0209d8b0(0x10, arrA[k], 0, 0, arrB, cntB)) != 0) {
            return 0;
        }
    }
    func_ov123_020990d8()[0x1a8] = 2;
    for (k = 0; k < cntB; k++) {
        s32 r = func_ov123_0209a1d4(arrB[k], 0);
        if (r != 0xff) {
            func_ov123_02096a10(r);
        }
    }
    func_ov123_020990d8()[0x1a8] = 0;
    return 1;
}
