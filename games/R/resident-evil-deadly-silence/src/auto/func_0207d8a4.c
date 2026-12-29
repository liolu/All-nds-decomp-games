/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x7];
    u8 unk_07;
    u8 unk_08[0xe];
    u8 unk_16;
} Obj;

u32 func_02084b48(void *, M2C_UNK *);               /* extern */
s32 func_02087f48();                                /* extern */
M2C_UNK __clear(M2C_UNK *, M2C_UNK);          /* extern */

void func_0207d8a4(Obj *arg0) {
    s32 sp0[4];
    u8 var_r0;

    __clear(sp0, 0x10);
    if (func_02084b48(arg0, sp0) < 0x1600U) {
        arg0->unk_07 = (u8) (arg0->unk_07 & ~4);
        return;
    }
    if ((u32) (func_02087f48() & 0x1F) < (u32) arg0->unk_16) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    arg0->unk_07 = (u8) ((arg0->unk_07 & ~4) | ((var_r0 & 1) * 4));
}
