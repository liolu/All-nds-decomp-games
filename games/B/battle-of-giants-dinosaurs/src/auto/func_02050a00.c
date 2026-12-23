/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
M2C_UNK func_02051430();              /* extern */
extern M2C_UNK data_020cf89c;

void func_02050a00(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_0203ffe0();
    func_02051430(&data_020cf89c, arg0);
    func_0203fff4(temp_r4);
}
