/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02002bec();                                /* extern */
M2C_UNK func_02002c00();                         /* extern */
M2C_UNK func_0200d9e0();              /* extern */
extern M2C_UNK data_020efc64;

void func_020176c4(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_02002bec();
    func_0200d9e0(&data_020efc64, arg0);
    func_02002c00(temp_r4);
}
