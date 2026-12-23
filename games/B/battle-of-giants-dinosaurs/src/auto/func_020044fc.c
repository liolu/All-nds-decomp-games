/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02004318();                         /* extern */
M2C_UNK func_020043e8();                         /* extern */
M2C_UNK func_02006b7c();          /* extern */
extern M2C_UNK data_020c1760;
extern s32 data_020c17b0;

void func_020044fc(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_020c1760, s32 *, 4);
    func_02004318(temp_r4);
    func_020043e8(temp_r4);
    func_02006b7c(data_020c17b0, 4, 0, 1);
}
