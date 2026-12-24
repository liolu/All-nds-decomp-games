/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8();
s32 func_02052f40();
extern M2C_UNK data_021e1a3c;
void func_0208d4f4(void *arg0) {
    s8 *new_var;
    new_var = (s8 *) arg0;
    if ((*((s32 *) (new_var + 0x10))) != func_02052f40(&data_021e1a3c)) {
        func_020515b8(&data_021e1a3c, *((s32 *) (((s8 *) arg0) + 0x10)), 0, 0, 1, 0);
    }
}
