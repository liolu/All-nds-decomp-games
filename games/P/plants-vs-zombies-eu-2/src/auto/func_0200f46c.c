/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004c6c();                     /* extern */
s32 func_02005eac();                                /* extern */
s32 func_0200f404();                                /* extern */
M2C_UNK func_0200f4cc();                            /* extern */
extern s32 data_020fe510;

void func_0200f46c(s32 arg0) {
    if (!(arg0 & func_0200f404())) {
        return;
    }
    func_0200f4cc();
    if (func_0200f404() & 0x20) {
        return;
    }
    do {
        if ((data_020fe510 != 0) && (func_02005eac() != 0)) {
            func_02004c6c(1);
        }
    } while (!(func_0200f404() & 0x20));
}
