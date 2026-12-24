/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aae6c();                   /* extern */
M2C_UNK func_020aae7c();    /* extern */
s32 func_020ad978();                       /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;

void func_ov052_022232d8(void *arg0) {
    s32 var_r4;

    if (func_020ad978(&data_021ec67c) >= 0x19) {
        var_r4 = 5;
    } else {
        var_r4 = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) == 1) {
        func_020aae6c(&data_021ebfe3);
        func_020aae7c(&data_021ebfe3, 0x3E5, var_r4, 5);
    }
}
