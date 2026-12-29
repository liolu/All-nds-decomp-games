/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s8 unk_14;
    u8 unk_15[0x7];
    s32 unk_1c;
} Obj;

s16 func_020133d8(void) {
    s32 i;
    u8 *p;
    s8 v;

    i = 0;
    goto check;
body:
    p = (u8 *) &data_0213ae4c + i * 12;
    if (((Obj *) p)->unk_1c != 0) {
        v = ((Obj *) p)->unk_14;
        if (v > -1) {
            return (s16) (v | (i << 8));
        }
    }
    i = (s8) (i + 1);
check:
    if (i < 4) {
        goto body;
    }
    return -1;
}
