/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x16];
    u8 unk_16;
} Obj;

u16 func_020b37fc(void *arg0) {
    s32 var_r0;
    Obj *temp_r0;

    temp_r0 = (Obj *) (arg0 - 2);
    if (M2C_FIELD(arg0, u8 *, -2) == 0x56) {
        var_r0 = temp_r0->unk_16 + 0x100;
    } else {
        var_r0 = temp_r0->unk_16;
    }
    return (u16) var_r0;
}
