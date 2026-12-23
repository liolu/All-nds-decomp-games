/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208a088();                         /* extern */
s32 func_0208b060();                                /* extern */
M2C_UNK func_0208b4e8();              /* extern */
s32 func_0208b534();                        /* extern */
extern M2C_UNK func_0208afc4;

void func_0208afdc(void) {
    func_0208b4e8(7, &func_0208afc4);
    if ((func_0208b060() != 0) && (func_0208b534(7, 1) == 0)) {
        do {
            func_0208a088(0x64);
        } while (func_0208b534(7, 1) == 0);
    }
}
