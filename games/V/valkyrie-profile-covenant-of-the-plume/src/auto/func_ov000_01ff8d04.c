/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    s32 m[3][4];
} Mtx;
static inline void Copy(Mtx *dst, const Mtx *src) {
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
}
void func_ov000_01ff8d04(Mtx *a, const Mtx *b) {
    Mtx t;
    int i;
    int j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            t.m[i][j] = (s32) (((s64) b->m[i][0] * a->m[0][j] + (s64) b->m[i][1] * a->m[1][j] + (s64) b->m[i][2] * a->m[2][j] +
                                0x800) >>
                               12);
        }
        t.m[i][3] =
            b->m[i][3] +
            (s32) (((s64) b->m[i][0] * a->m[0][3] + (s64) b->m[i][1] * a->m[1][3] + (s64) b->m[i][2] * a->m[2][3] + 0x800) >>
                   12);
    }
    Copy(a, &t);
}
