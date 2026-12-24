/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212f940();              /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
extern M2C_UNK data_021f87dc;

void func_021329c4(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_021366d4();
    func_0212f940(&data_021f87dc, arg0);
    func_021366e8(temp_r4);
}
