/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200e108();
void func_0200e148();
extern M2C_UNK data_027e025c;

void func_0200e0ec(s32 arg0) {
    if (M2C_FIELD(&data_027e025c, u8 *, 0xF) == 0) {
        func_0200e108(arg0);
    }
    func_0200e148(arg0);
}
