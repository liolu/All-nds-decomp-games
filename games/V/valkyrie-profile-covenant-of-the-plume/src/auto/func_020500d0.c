/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[4];
    u8 f4;
    u8 f5;
    u8 f6;
    u8 f7;
} Ent;

typedef struct Owner {
    u8 unk_00[0xD0];
    s16 count;
    u8 unk_D2[2];
    Ent *ents;
} Owner;

void func_0204e454(void *p);
void *func_0204e3a0(s32 size);

s32 func_020500d0(void *arg0, s32 arg1) {
    Owner *o;
    Ent *e;

    s32 n;
    s32 i;

    if (arg1 <= 0) {
        return 0;
    }
    o = (Owner *) arg0;
    if (o->ents != 0) {
        func_0204e454(o->ents);
    }
    e       = func_0204e3a0((arg1 + 1) * 8);
    o->ents = e;
    if (e == 0) {
        return 0;
    }
    n           = arg1 + 1;
    o->count    = n;
    o->ents->f5 = 0;
    o->ents->f6 = 0;
    o->ents->f4 = 1;
    i           = 1;
    if (n > 1) {
        do {
            o->ents[i].f4 = 0;
            i++;
        } while (i < n);
    }
    return 1;
}
