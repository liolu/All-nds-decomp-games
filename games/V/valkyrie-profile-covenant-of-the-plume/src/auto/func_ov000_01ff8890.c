/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx44;

void func_ov000_01ff8890(Mtx44 *a, const Mtx44 *b) {
    s32 i;
    s32 j;
    for (i = 0; i < 4; i++) {
        s32 x0 = a->m[i][0];
        s32 x1 = a->m[i][1];
        s32 x2 = a->m[i][2];
        s32 x3 = a->m[i][3];

        for (j = 0; j < 4; j++) {
            a->m[i][j] = (s32) (((s64) x0 * b->m[0][j] + (s64) x1 * b->m[1][j] + (s64) x2 * b->m[2][j] +
                                 (s64) x3 * b->m[3][j] + 0x800) >>
                                12);
        }
    }
}
