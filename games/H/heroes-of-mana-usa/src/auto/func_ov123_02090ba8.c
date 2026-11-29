/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    unsigned char a, b, c, d;
} W;
typedef struct {
    unsigned char a, b;
} U2;
void func_ov123_02090ba8(W **dst, W v, int *cnt, ...) {
    U2 *pd = (U2 *) *dst;
    U2 *pv = (U2 *) &v;
    pd[0]  = pv[0];
    pd[1]  = pv[1];
    *cnt += 4;
    (*dst)++;
}
