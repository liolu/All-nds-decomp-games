/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02006ac4();                            /* extern */
M2C_UNK func_0210761c();                            /* extern */
M2C_UNK func_0210f944();                            /* extern */
extern u8 data_0213c368;

void func_02006cd0(s32 arg0) {
    if (data_0213c368 != 0) {
        func_02006ac4();
        if (arg0 == 0) {
            func_0210761c();
            return;
        }
        func_0210f944();
    }
}
