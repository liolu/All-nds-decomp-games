/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020013a4();                  /* extern */
M2C_UNK func_02001498();              /* extern */
M2C_UNK func_02001880();                         /* extern */
extern M2C_UNK data_021eada0;

void func_0202008c(s32 arg0) {
    if (func_020013a4(&data_021eada0, arg0) != 0) {
        func_02001498(&data_021eada0, arg0);
        return;
    }
    func_02001880(arg0);
}
