#include "m2c.h"

M2C_UNK func_020657f8();   /* extern */
M2C_UNK func_020b0184();                     /* extern */
extern s32 data_021dd260;

void func_020b073c(void) {
    if (data_021dd260 == 0) {
        func_020657f8(5, 4, 1);
        return;
    }
    func_020b0184(0);
}
