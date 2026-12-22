#include "m2c.h"

M2C_UNK func_01ffa8c4();             /* extern */
s32 func_020abe90();                              /* extern */
s32 func_020ad3f0();                                /* extern */
M2C_UNK func_020d47f0();                            /* extern */
M2C_UNK func_ov009_02225fb4();  /* extern */
M2C_UNK func_ov010_022282d4();               /* extern */

void func_020da8e4(s32 arg0, void *arg1) {
    if ((func_020abe90(M2C_FIELD(arg1, u8 *, 0x44)) == 1) || (func_020ad3f0() != 0)) {
        func_ov010_022282d4(6);
        return;
    }
    if (arg0 == 0) {
        return;
    }
    func_ov009_02225fb4((s8) M2C_FIELD(arg1, u8 *, 0x44), M2C_FIELD(arg1, u16 *, 0x46), arg0, arg1);
    func_020d47f0();
    func_01ffa8c4(arg1, 1);
}
