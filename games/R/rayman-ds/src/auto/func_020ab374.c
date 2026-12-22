/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a818c();                            /* extern */
s32 func_020a8370();                /* extern */
M2C_UNK func_020a8398();          /* extern */
M2C_UNK func_020ab0bc();                            /* extern */
M2C_UNK func_020ab1b8();                            /* extern */
extern s32 data_020e34b0;
extern s32 data_020e34b4;
extern M2C_UNK func_020ab11c;
extern M2C_UNK func_020ab17c;

void func_020ab374(void) {
    if (data_020e34b0 != 0) {
        return;
    }
    data_020e34b0 = 1;
    func_020ab0bc();
    func_020a818c();
    do {

    } while (func_020a8370(0xD, 1) == 0);
    func_020a8398(0xD, &func_020ab17c);
    func_020ab1b8();
    func_020a8398(0xD, NULL);
    func_020a8398(0xD, &func_020ab11c);
    data_020e34b4 = 0;
}
