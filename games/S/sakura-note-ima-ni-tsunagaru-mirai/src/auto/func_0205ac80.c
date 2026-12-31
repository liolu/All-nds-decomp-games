/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { s32 x; s32 y; } Pair;
typedef struct { u32 type; s32 pad[4]; Pair pos; } Obj;
s32 func_02059878(s32 a, Pair b);

s32 func_0205ac80(s32 arg0, Obj *arg1) {
    switch (arg1->type) {
    case 0:
    case 2:
        return arg1->pos.x;
    case 1:
    case 3:
    case 4:
        return func_02059878(arg0, arg1->pos);
    }
    return 0;
}
