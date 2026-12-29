/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x538];
    u8 *tbl;
    u8 unk_53c[4];
    u8 cnt;
} Obj;

s32 func_02074d40(void) {
    Obj *o = (Obj *) &data_02147cc0;
    u8 *t;
    s32 n;
    s32 i;

    t = o->tbl;
    n = o->cnt;
    i = 0;
    goto check;
next:
    if (t[i * 2] == 0) {
        return i;
    }
    i++;
check:
    if (i < n) {
        goto next;
    }
    return -1;
}
