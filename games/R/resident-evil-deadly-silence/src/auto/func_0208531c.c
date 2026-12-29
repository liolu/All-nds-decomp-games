/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Unk1;

typedef struct {
    u8 unk_00[0x130];
    void *unk_130;
} Obj;

extern void *func_02088580(void);

void *func_0208531c(s32 arg0) {
    u8 *base;
    u8 i;
    s32 off;
    u8 *cell;
    void *p;

    base = func_02088580();
    i    = 0;
    goto check;
body:
    off  = i * 0x1E8;
    cell = base + off;
    p    = ((Obj *) cell)->unk_130;
    if (p != NULL && arg0 == ((Unk1 *) p)->unk_09) {
        return (base + 0x130) + off;
    }
    i = i + 1;
check:
    if (i < 16) {
        goto body;
    }
    return NULL;
}
