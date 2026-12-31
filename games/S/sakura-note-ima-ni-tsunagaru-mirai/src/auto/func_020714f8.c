/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Ent8;

typedef struct {
    Ent8 e[4];
} Tbl32;

extern Tbl32 data_02092748;

s32 func_020714f8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Tbl32 tbl;
    s32 i;
    s32 n;

    tbl = data_02092748;
    n = *(s32 *) ((u8 *) arg0 + 0xBC);
    for (i = 0; i < n; i++) {
        if (arg2 > tbl.e[i].a - 0xA && arg2 < tbl.e[i].a + 0xA) {
            if (arg3 > tbl.e[i].b - 0xA && arg3 < tbl.e[i].b + 0xA && i != arg1) {
                return i;
            }
        }
    }
    return -1;
}
