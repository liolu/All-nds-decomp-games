/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u8 pad[0x498]; u64 flags; } Obj;
s32 func_0207a04c(Obj *self, s32 n) {
    return (self->flags & (1 << n)) == 0;
}
