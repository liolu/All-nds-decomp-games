/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x16];
    u8 unk_16;
} Obj;

void *func_02014dac(s32, u8);

void func_020881c0(void) {
    s32 i;
    void *p;
    s32 v;

    i = 0;
    v = 2;
    goto cond;
body:
    p = func_02014dac(v, (u8) i);
    if (p == NULL) {
        return;
    }
    ((Obj *) p)->unk_16 = v;
    i++;
cond:
    if (i < 4) {
        goto body;
    }
}
