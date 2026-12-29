/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01[0x2];
    u8 unk_03;
} Obj;

u16 func_020b378c(Obj *arg0) {
    s32 var_r0;

    if (arg0->unk_00 == 0x55) {
        var_r0 = arg0->unk_03 + 0x100;
    } else {
        var_r0 = arg0->unk_03;
    }
    return (u16) var_r0;
}
