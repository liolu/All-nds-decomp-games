/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202ede8();                 /* extern */
M2C_UNK func_0202ee90();                 /* extern */
extern s32 data_02103df4;

void func_0202e69c(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        func_0202ede8(data_02103df4, arg0);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        func_0202ee90(data_02103df4, arg0);
    }
}
