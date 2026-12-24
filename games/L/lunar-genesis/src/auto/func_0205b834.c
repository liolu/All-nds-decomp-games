/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200a40c(s32);                             /* extern */
M2C_UNK func_0205b7cc(void *);                      /* extern */
M2C_UNK func_0205b808();                            /* extern */

void func_0205b834(void *arg0, s32 arg1) {
    func_0205b808();
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = func_0200a40c(M2C_FIELD(arg0, s32 *, 4) * 0x18);
    func_0205b7cc(arg0);
}
