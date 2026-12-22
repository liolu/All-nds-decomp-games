#include "m2c.h"

s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */
s32 func_020a5474();                                /* extern */
M2C_UNK func_020a54bc(); /* extern */
extern s32 data_021dd660;

void func_020a5620(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02094b6c();
    if (func_020a5474() != 0) {
        func_020a54bc(data_021dd660 + 0xC4, 0, arg0, 0);
    }
    func_02094b80(temp_r4);
}
