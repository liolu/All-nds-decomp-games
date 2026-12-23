/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020d7a50();             /* extern */
M2C_UNK func_02105000(); /* extern */
extern M2C_UNK data_02127e4c;
extern M2C_UNK data_02128094;

void func_020e6920(s32 arg0, s32 arg1) {
    s32 sp0;

    func_020d7a50(&sp0, arg0, arg1);
    if (sp0 != 0) {
        func_02105000(sp0, &data_02127e4c, &data_02128094, -1);
    }
}
