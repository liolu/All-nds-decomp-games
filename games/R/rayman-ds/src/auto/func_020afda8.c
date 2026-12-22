/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a6c5c();                                /* extern */
M2C_UNK func_020a8044();                     /* extern */
s32 func_020a8370();                /* extern */
M2C_UNK func_020a8398();          /* extern */
extern M2C_UNK func_020afe14;

void func_020afda8(void) {
    func_020a8398(7, &func_020afe14);
    if (func_020a6c5c() != 0) {
        return;
    }
    if (func_020a8370(7, 1) != 0) {
        return;
    }
    do {
        func_020a8044(0x64);
    } while (func_020a8370(7, 1) == 0);
}
