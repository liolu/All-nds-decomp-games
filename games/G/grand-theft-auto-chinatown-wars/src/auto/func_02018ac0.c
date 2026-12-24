/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187d8();                            /* extern */
s32 func_02018aec();                                /* extern */
M2C_UNK func_02019600();                            /* extern */
s32 func_0213e658();                       /* extern */
extern M2C_UNK data_021778e0;

s32 func_02018ac0(void) {
    if (func_0213e658(&data_021778e0) != 0) {
        func_020187d8();
        return 0;
    }
    if (func_02018aec() == 0) {
        func_02019600();
        return 0;
    }
    return 1;
}
