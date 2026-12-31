/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u8 pad[0x874]; s32 count[2]; } Obj;
s32 func_02061d1c(Obj *o, s32 i, s32 j);
s32 func_02061d6c(Obj *o) {
    s32 j;
    s32 i;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < o->count[i]; j++) {
            if (func_02061d1c(o, i, j) == 1) {
                return 1;
            }
        }
    }
    return 0;
}
