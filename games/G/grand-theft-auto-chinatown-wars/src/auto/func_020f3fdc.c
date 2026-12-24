/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a30();                        /* extern */
M2C_UNK func_020ef638();         /* extern */

void func_020f3fdc(void *arg0, s32 arg1) {
    if (!(0x90 & M2C_FIELD(arg0, u8 *, 0x5AE))) {
        M2C_FIELD(arg0, s32 *, 0x57C) =
            (s32) (M2C_FIELD(arg0, s32 *, 0x57C) - func_01ff8a30(0x333, 1 << M2C_FIELD(arg0, u8 *, 0x40)));
        if ((s32) M2C_FIELD(arg0, s32 *, 0x57C) < 0) {
            M2C_FIELD(arg0, s32 *, 0x57C) = 0;
        }
    }
    func_020ef638(arg0 + 0x464, arg1, arg0);
    func_020ef638(arg0 + 0x4B4, arg1, arg0);
}
