/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011b4();                    /* extern */
M2C_UNK func_02020a08();                      /* extern */
M2C_UNK func_02021214();             /* extern */
s32 func_02026fec();                          /* extern */
M2C_UNK func_02027018();    /* extern */

void func_0202b598(void *arg0) {
    if ((func_020011b4(0x100, arg0 + 0x26C) == 0) || (func_020011b4(2, arg0 + 0x26C) == 0) || (func_02026fec(arg0) == 0)) {
        func_02020a08(arg0);
        M2C_FIELD(arg0, s32 *, 0x250) = 0;
        M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
        func_02021214(arg0, 0x1B);
        return;
    }
    func_02027018(arg0, 0x32, 1);
}
