/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s8 func_020d2b24();        /* extern */
M2C_UNK func_020d2d58();                     /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d9b30();                            /* extern */
extern s8 data_0227e2a0;
extern M2C_UNK func_020d9bb0;

void func_020d9af4(void) {
    func_020d9b30();
    func_020d2d58(0x20);
    data_0227e2a0 = func_020d2b24(0x3C, -1, 0);
    func_020d6c58(&func_020d9bb0);
}
