/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Flags {
    u16 b0 : 1;
    u16 b1 : 4;
    u16 b5 : 11;
} Flags;

typedef struct Obj {
    u8 unk_00[0xEC];
    union {
        u16 all;
        Flags bits;
    } flags;
} Obj;

void func_0207480c(Obj *self) {
    self->flags.all = 0;
    self->flags.all |= 0x1E;
}
