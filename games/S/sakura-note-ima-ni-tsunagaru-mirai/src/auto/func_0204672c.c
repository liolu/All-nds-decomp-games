/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_0[0xEA8];
    u32 flags[1];
} Obj;

s32 func_0204672c(Obj *obj, s32 index, s32 mask) {
    s32 i;

    for (i = 0; i < mask; i++) {
        if ((mask & (1 << i)) && (obj->flags[index] & (1 << i))) {
            obj->flags[index] &= ~(1 << i);
            return 1;
        }
    }
    return 0;
}
