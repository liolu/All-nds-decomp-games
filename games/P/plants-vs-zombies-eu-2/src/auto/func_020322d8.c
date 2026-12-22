/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */
M2C_UNK func_020277f0();          /* extern */
extern M2C_UNK data_021053cc;

void func_020322d8(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02006660();
    func_020277f0(&data_021053cc, arg0);
    func_02006674(temp_r4);
}
