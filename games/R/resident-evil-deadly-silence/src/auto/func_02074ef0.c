/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x538];
    u8 *unk_538;
    u8 unk_53c[0x4];
    u8 unk_540;
} Obj;

s32 func_02074ef0(s32 arg0) {
    s32 i;
    u8 *tbl;
    s32 n;

    if (arg0 == 0) {
        return -1;
    }
    tbl = ((Obj *) &data_02147cc0)->unk_538;
    n   = ((Obj *) &data_02147cc0)->unk_540;
    i   = 0;
    goto test;
body:
    if (arg0 == tbl[i * 2]) {
        return i;
    }
    i++;
test:
    if (i < n) {
        goto body;
    }
    return -1;
}
