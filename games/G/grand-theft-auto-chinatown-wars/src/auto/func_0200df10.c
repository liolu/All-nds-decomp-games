/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020045e4();                   /* extern */
s32 func_0200df34();                             /* extern */
extern M2C_UNK data_021726e0;

void func_0200df10(s32 arg0) {
    if (func_0200df34() != 0) {
        do {
            func_020045e4(&data_021726e0);
        } while (func_0200df34(arg0) != 0);
    }
}
