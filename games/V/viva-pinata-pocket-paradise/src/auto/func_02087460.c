/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff934();                                /* extern */
M2C_UNK func_01fff948();                         /* extern */
M2C_UNK func_02084c94();              /* extern */
extern M2C_UNK data_020d22b8;

void func_02087460(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_01fff934();
    func_02084c94(&data_020d22b8, arg0);
    func_01fff948(temp_r4);
}
