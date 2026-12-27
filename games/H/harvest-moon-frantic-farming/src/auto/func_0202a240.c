#include "m2c.h"

s32 func_0202a094();                                /* extern */
M2C_UNK func_0202a0dc(); /* extern */
s32 func_0202cc6c();                                /* extern */
M2C_UNK func_0202cc80();                         /* extern */
extern s32 data_02100fa0;

void func_0202a240(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0202cc6c();
    if (func_0202a094() != 0) {
        func_0202a0dc(data_02100fa0 + 0xC4, 0, arg0, 0);
    }
    func_0202cc80(temp_r4);
}
