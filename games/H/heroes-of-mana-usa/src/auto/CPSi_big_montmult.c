/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

s32 MI_CpuCopy8(s32, s32, s32);
s32 MI_CpuFill8(s32, s32, s32);
s32 memmove(s32, s32, s32);
s32 CPSi_big_sqr(s32, s32, s32);
s32 CPSi_big_mult(s32, s32, s32, s32);
s32 CPSi_big_compare(s32, s32, s32);
s32 CPSi_big_sub(s32, s32, s32, s32);
s32 CPSi_big_add(s32, s32, s32, s32);

void CPSi_big_montmult(s32 result, s32 src, s32 mode, s32 numDigits, s32 usedDigits, s32 modulus, s32 value, s32 value2,
                       s32 value3) {
    s32 offset;
    s32 cmp;
    s32 byteLen;

    byteLen = numDigits * 2;
    MI_CpuCopy8(result, src, byteLen);
    if (mode == 1) {
        CPSi_big_sqr(result, src, numDigits);
    } else if (mode != 0) {
        CPSi_big_mult(result, src, mode, numDigits);
    }
    CPSi_big_mult(value2, result, value, usedDigits);
    offset = (numDigits - usedDigits) * 2;
    MI_CpuFill8(value2 + (usedDigits * 2), 0, offset);
    CPSi_big_mult(value3, value2, modulus, numDigits);
    CPSi_big_add(result, result, value3, numDigits);
    memmove(result, result + (usedDigits * 2), offset);
    MI_CpuFill8((result + (numDigits * 2)) - (usedDigits * 2), 0, usedDigits * 2);
    cmp = CPSi_big_compare(result, modulus, numDigits);
    switch (cmp) {                              /* irregular */
        case 0:
            MI_CpuFill8(result, 0, byteLen);
            return;
        case 1:
            CPSi_big_sub(result, result, modulus, numDigits);
            return;
    }
}
