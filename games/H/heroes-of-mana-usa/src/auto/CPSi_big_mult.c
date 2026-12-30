/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void MI_CpuFill8(void *, s32, s32);
s32 count_digits(u16 *, s32);
void CPSi_big_add_part(void *, s32, s32, s32);

void CPSi_big_mult(void *result, u16 *srcA, u16 *srcB, s32 numDigits) {
    s32 nb;
    s32 i;
    s32 j;
    s32 na;

    MI_CpuFill8(result, 0, numDigits * 2);
    na = count_digits(srcA, numDigits);
    nb = count_digits(srcB, numDigits);
    for (i = 0; i < nb; i++) {
        for (j = 0; j < na && j < numDigits - i; j++) {
            CPSi_big_add_part(result, srcA[j] * srcB[i], i + j, numDigits);
        }
    }
}
