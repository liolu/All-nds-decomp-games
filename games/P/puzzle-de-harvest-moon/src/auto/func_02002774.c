#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
M2C_UNK func_020011dc();                            /* extern */
s32 func_0204aef8();   /* extern */
extern M2C_UNK data_02068fc0;
extern M2C_UNK func_020027b8;

s32 func_02002774(void) {
    func_02001178(3);
    if (func_0204aef8(&data_02068fc0, &func_020027b8, 2) == 2) {
        return 1;
    }
    func_020011dc();
    func_02001178(0xA);
    return 0;
}
