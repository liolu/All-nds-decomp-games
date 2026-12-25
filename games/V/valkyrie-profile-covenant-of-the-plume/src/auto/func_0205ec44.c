/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Pair {
    s32 a;
    s32 b;
} Pair;

typedef struct Obj59c {
    u8 pad_00[0xFA];
    u16 fFA;
    Pair fFC;
} Obj59c;

s32 func_02055db4(Obj59c *arg0);
s32 func_0205ec44(Obj59c *arg0, u64 key, void *arg3) {
    u32 k;
    if (func_02055db4(arg0) != 0) {
        return 1;
    }
    k = (u16) key;
    if ((u32) ((key & 0xFFFF0000FFFF) >> 32) == 0) {
        switch (k) {
            case 9:
                *(u16 *) arg3 = arg0->fFA;
                return 1;
            case 10:
                *(Pair *) arg3 = arg0->fFC;
                return 1;
            case 11:
                return 1;
            case 12:
                return 1;
        }
    }
    return 0;
}
