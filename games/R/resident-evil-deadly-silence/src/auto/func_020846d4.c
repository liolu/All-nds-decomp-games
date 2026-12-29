/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x11C];
    s8 unk11C[0x10];
} Obj;

Obj *func_02088580(void);

s32 func_020846d4(s32 arg0, u32 arg1) {
    s8 *counts;

    if (arg1 >= 0x10) {
        return 0;
    }
    counts = func_02088580()->unk11C;
    return counts[arg1] <= 0;
}
