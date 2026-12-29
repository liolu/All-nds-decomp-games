/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x22];
    u8 unk_22;
} Obj;

M2C_UNK func_02084fe0(s32, u8, M2C_UNK);            /* extern */
s32 func_02088580();                                /* extern */

void func_02084fb4(Obj *arg0, M2C_UNK arg1) {
    func_02084fe0(func_02088580(), arg0->unk_22, arg1);
}
