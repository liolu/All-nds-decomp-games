/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02065990();                   /* extern */
M2C_UNK func_020a829c();                         /* extern */
extern M2C_UNK data_021e1244;
extern M2C_UNK data_021e18e4;

void func_020a80cc(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_021e18e4, s32 *, 0x6C) != -1) {
        func_02065990(&data_021e1244);
    }
    if (arg1 != 0) {
        func_020a829c(arg0);
    }
}
