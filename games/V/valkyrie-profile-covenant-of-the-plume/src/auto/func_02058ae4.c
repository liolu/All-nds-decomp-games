/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Sub84 {
    u8 pad_00[0x24];
    u8 b24;
} Sub84;
typedef struct Obj84 {
    u8 pad_00[0x20];
    Sub84 *volatile p20;
    u8 pad_24[0x54 - 0x24];
    u8 b54;
} Obj84;

s32 func_02058ae4(Obj84 *arg0) {
    if (arg0->p20 == 0) {
        return 0;
    }
    if (arg0->p20->b24 == 0 && arg0->b54 == 0) {
        return 0;
    }
    return 1;
}
