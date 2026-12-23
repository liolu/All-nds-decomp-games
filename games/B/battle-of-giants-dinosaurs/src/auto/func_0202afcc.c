/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202af34();                    /* extern */
extern s32 data_020c2008;

void func_0202afcc(void *arg0) {
    if (data_020c2008 != 0) {
        func_0202af34(data_020c2008, M2C_FIELD(arg0, s32 *, 4));
    }
}
