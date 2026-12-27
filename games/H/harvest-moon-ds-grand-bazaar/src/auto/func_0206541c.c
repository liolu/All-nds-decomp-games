#include "m2c.h"

M2C_UNK func_020653b4();                            /* extern */
extern s32 data_0226b914;

void func_0206541c(void) {
    if (data_0226b914 != 0) {
        return;
    }
    func_020653b4();
    data_0226b914 = 1;
}
