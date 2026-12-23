/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02005ff4();                            /* extern */
M2C_UNK func_020a6644();                            /* extern */
M2C_UNK func_020aeb50();                            /* extern */
extern u8 data_020e4be0;

void func_02006218(s32 arg0) {
    if (data_020e4be0 != 0) {
        func_02005ff4();
        if (arg0 == 0) {
            func_020a6644();
            return;
        }
        func_020aeb50();
    }
}
