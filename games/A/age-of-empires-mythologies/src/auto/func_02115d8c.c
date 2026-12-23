/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02114348();                   /* extern */
M2C_UNK func_02115dd4();                            /* extern */
M2C_UNK func_0211626c();                            /* extern */
extern s32 data_021677e8;
extern M2C_UNK data_021677ec;

void func_02115d8c(void) {
    if (data_021677e8 == 0) {
        data_021677e8 = 1;
        func_02114348(&data_021677ec);
        func_02115dd4();
        func_0211626c();
    }
}
