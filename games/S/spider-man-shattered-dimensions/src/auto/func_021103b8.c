/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210e89c();                   /* extern */
M2C_UNK func_02110400();                            /* extern */
M2C_UNK func_0211087c();                            /* extern */
extern s32 data_0216540c;
extern M2C_UNK data_02165410;

void func_021103b8(void) {
    if (data_0216540c == 0) {
        data_0216540c = 1;
        func_0210e89c(&data_02165410);
        func_02110400();
        func_0211087c();
    }
}
