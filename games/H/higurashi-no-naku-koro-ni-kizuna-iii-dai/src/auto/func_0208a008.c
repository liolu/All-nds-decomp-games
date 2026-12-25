#include "m2c.h"

typedef struct {
    u8 lo : 5;
    u8 hi : 3;
} Bits12;

typedef struct {
    u8 pad_00[0x10];
    u16 unk_10;
    u8 unk_12;
    u8 unk_13;
} Ent20;

extern Ent20 data_022438e8[];

s32 func_0208a008(s32 arg0, s32 arg1, s32 arg2) {
    Ent20 *p;
    s32 i;

    p = data_022438e8;
    i = 0;
    goto check;
body:
    if (((Bits12 *) &p->unk_12)->hi != 0 && p->unk_10 == arg0 && ((Bits12 *) &p->unk_12)->lo == arg1 && p->unk_13 == arg2) {
        return 1;
    }
    i++;
    p++;
check:
    if (i < 0x18) {
        goto body;
    }
    return 0;
}
