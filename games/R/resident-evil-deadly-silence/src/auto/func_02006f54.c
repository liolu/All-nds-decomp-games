/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3EAA];
    volatile u8 flags; // volatile: also written by the thread func_02007184 and the callback func_02007418
} G;
extern G *data_02137298;
s32 func_02006f54(void) {
    s32 r = 0;
    if ((data_02137298->flags & 2) && (data_02137298->flags & 4)) {
        r = 1;
    }
    return r ? 1 : 0;
}
