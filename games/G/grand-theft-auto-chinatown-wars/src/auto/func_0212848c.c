/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02128478();
s32 func_02127e24();
s32 func_021274e0();
s32 func_02127860();
extern M2C_UNK data_021f3c34;
extern M2C_UNK data_021f94e4;

void func_0212848c(void *arg0, s32 arg1, s32 arg2) {
    if ((func_02128478(M2C_FIELD(arg0, s32 *, 0x1C)) != 0) || (M2C_FIELD(&data_021f94e4, s32 *, 4) != (s32) &data_021f3c34)) {
        func_02127e24(0, 0, (s32) arg0, arg1, /* extra? */ arg2);
        return;
    }
    func_02127860(func_021274e0(M2C_FIELD(arg0, s32 *, 0x1C)));
}
