/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02073c6c();                          /* extern */
extern s32 data_027e00b4;

void func_02075c44(s32 arg0, void *arg1) {
    if (data_027e00b4 != 0) {
        func_02073c6c(M2C_FIELD(arg1, u8 *, 1));
    }
}
