/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u8 pad[0x66C]; s32 state; s32 next; } Obj;
s32 func_0205c9c8(Obj *o, s32 next) {
    if (o->state != next) {
        switch (o->state) {
        case 15: case 17: case 20: case 21: case 22: case 23: case 25:
            break;
        default:
            o->next = next;
            return 1;
        }
    }
    return 0;
}
