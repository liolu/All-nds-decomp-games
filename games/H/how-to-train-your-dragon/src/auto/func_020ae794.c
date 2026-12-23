/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202ff8c();                                /* extern */
M2C_UNK func_020ae7c8();                      /* extern */
extern s8 data_0210b878;
extern s32 data_0211568c;

void func_020ae794(void *arg0) {
    if ((data_0211568c != 0) && (func_0202ff8c() != 1)) {
        data_0210b878                = 1;
        M2C_FIELD(arg0, s32 *, 0xA0) = 3;
        func_020ae7c8(arg0);
    }
}
