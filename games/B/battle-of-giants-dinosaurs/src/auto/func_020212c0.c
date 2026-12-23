/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02019574();                     /* extern */
M2C_UNK func_020213c0();                 /* extern */
M2C_UNK func_020286f8();                    /* extern */
M2C_UNK func_0205a3cc();                      /* extern */

void func_020212c0(void *arg0, s8 arg1) {
    func_020213c0(arg0, 1);
    func_020286f8(func_02019574(arg0, 6), 0);
    func_020286f8(func_02019574(arg0, 7), 0);
    M2C_FIELD(arg0, s8 *, 0x674) = arg1;
    func_0205a3cc(arg0 + 0x668);
    M2C_FIELD(arg0, s32 *, 0x670) = 1;
}
