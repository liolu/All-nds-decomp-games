/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205b4ac();          /* extern */
s32 func_0205b5d0();                             /* extern */
extern s32 data_020a78a4;

void func_0201cfa4(void *arg0, s32 arg1) {
    if (func_0205b5d0(data_020a78a4) != 0) {
        func_0205b4ac(data_020a78a4, arg1, M2C_FIELD(arg0, s32 *, 0xC), (u16) M2C_FIELD(arg0, s32 *, 8));
    }
}
