/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a818c();                            /* extern */
s32 func_020a8370();                /* extern */
M2C_UNK func_020a8398();          /* extern */
extern u16 data_020e29cc;
extern M2C_UNK func_020a8064;

void func_020a80a8(void) {
    if (data_020e29cc != 0) {
        return;
    }
    data_020e29cc = 1;
    func_020a818c();
    do {

    } while (func_020a8370(0xC, 1) == 0);
    func_020a8398(0xC, &func_020a8064);
}
