#include "m2c.h"

M2C_UNK func_01ffa8c4();            /* extern */
s32 func_ov010_02226738();                          /* extern */
s32 func_ov010_0222681c();                          /* extern */
extern s32 data_0212d744;

void func_020e4208(M2C_UNK arg0) {
    if (func_ov010_02226738() != 5) {
        func_01ffa8c4(arg0, 1);
        return;
    }
    data_0212d744 = func_ov010_0222681c();
}
