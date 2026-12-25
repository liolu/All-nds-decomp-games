#include "m2c.h"

typedef struct {
    u8 pad0[0x23C];
    u32 flags;
    u8 pad1[0x258 - 0x240];
    u8 unk_258;
    u8 pad2[0x25C - 0x259];
} E;
extern E data_02106340[4];

void func_0208fcf0(void) {
    E *p;
    s32 i;
    s32 z;
    p = data_02106340;
    i = 0;
    z = i;
    goto test;
body:
    if (((u32) (p->flags << 25) >> 31) != 0) {
        p->flags &= ~0x800000;
        p->unk_258 = z;
    }
    i++;
    p++;
test:
    if (i < 4) {
        goto body;
    }
}
