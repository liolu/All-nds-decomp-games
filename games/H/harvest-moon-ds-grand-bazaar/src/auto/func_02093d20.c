#include "m2c.h"

s32 func_02093c08();                                /* extern */
M2C_UNK func_02093cbc();            /* extern */
extern u8 data_0215cc6b;

void func_02093d20(M2C_UNK arg0, M2C_UNK arg1) {
    if (data_0215cc6b != func_02093c08()) {
        return;
    }
    func_02093cbc(arg0, arg1);
}
