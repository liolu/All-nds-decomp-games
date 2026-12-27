/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020d3724();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e6010();                     /* extern */
s32 func_020eb7ec();                         /* extern */
extern M2C_UNK func_020dc878;

void func_020dc848(void) {
    if (func_020eb7ec(1) != 0) {
        return;
    }
    func_020d3724();
    func_020e6010(0x15);
    func_020d6c58(&func_020dc878);
}
